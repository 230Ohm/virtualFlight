# virtualFlight

A C++20 flight simulation project. I’m starting with the math a flight computer needs to describe where an aircraft is, how it is moving, and which direction it is facing.

## Progress so far

### MATH-001 — North-East-Down navigation frame

I documented the North-East-Down (NED) coordinate system and added `flight::NavigationFrame` in `include/state.hpp`. It stores three components in an `Eigen::Vector3d` and initializes them to `(0, 0, 0)`.

| Component | Positive direction | Negative direction |
|---|---|---|
| x | North | South |
| y | East | West |
| z | Down | Up |

For example, if the takeoff pad is the origin, a drone 5 m south of the pad and 3 m above it has the NED position `(-5, 0, -3)` m. The axes form a right-handed system, so North × East points Down.

My math notes cover Cartesian coordinates, the right-hand rule, vector representation, and the difference between position in meters and velocity in meters per second.

### Verification

- [x] Wrote a zero-initialization assertion in `tests/testFrames.cpp`.
- [ ] Verify that the north unit vector crossed with the east unit vector produces the down unit vector.
- [ ] Build and run the frame tests and confirm both checks pass.

## Build and run

From the repository root:

```bash
make
make run
```

The Makefile builds the application at `core/build/flight_computer`.
