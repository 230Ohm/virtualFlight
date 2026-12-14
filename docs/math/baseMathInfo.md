# Concepts covered

- [Concepts covered](#concepts-covered)
  - [Objective  for MATH-001](#objective--for-math-001)
  - [1. Three dimensional cartesian](#1-three-dimensional-cartesian)
    - [1.1 Math notes — Finding a position in NED](#11-math-notes--finding-a-position-in-ned)
  - [2. Right handed coordinate system](#2-right-handed-coordinate-system)
  - [3. Vector Representation](#3-vector-representation)
  - [4. Postion and Velocity conventions](#4-postion-and-velocity-conventions)
  - [MATH-002 — Forward–Right–Down aircraft body frame](#math-002--forwardrightdown-aircraft-body-frame)
  - [MATH-003 — Euler angles](#math-003--euler-angles)

## Objective  for MATH-001
    Implement the North-East-Down (NED) navigation reference frame.
## 1. Three dimensional cartesian

 Three dimensional cartesian is our x,y,z plane that we have been learning about since algebra so, it is self explanatory to people doing cartesian coordiantes. In this project we will start with cartesian as it makes the most sense to me, if in the future I think that I would have a better way of doing this with spherical coordiantes I will add the sections for it.

 * So in this senario positve x would be north and negative would be south.
 * Positive y will be east which will be to the right, negative y will be west which will be to the left.
 * Positive z will be down towards the earth, negative z will be towrads the sky/space (up)


### 1.1 Math notes — Finding a position in NED

A drone starts on the takeoff pad, flies 5 m south, and climbs 3 m. What is its final `(x, y, z)` position in NED, and why does one coordinate stay zero?

The pad is the origin, so the drone starts at `(0, 0, 0)`.

- **x = −5 m** because south is the negative x direction.
- **y = 0 m** because the drone never moves east or west.
- **z = −3 m** because climbing takes the drone upward, and positive z points down.

The drone’s final NED position is **(−5, 0, −3) m**.
## 2. Right handed coordinate system

  This is the same right-hand rule I learned in Calc and Physics. When I curl the fingers of my right hand from north (+x) toward east (+y), my thumb points down (+z). That’s why North × East = Down.

## 3. Vector Representation

I can picture the drone’s position vector as an arrow from the takeoff pad to the drone. In NED, I write its three components in the order (north, east, down).

In my earlier example, the position vector is (−5, 0, −3) m. The arrow points 5 m south and 3 m up, with zero displacement east or west.
We should be able to create a 3-d graphical representation using jupyter later on

## 4. Postion and Velocity conventions

Position tells me where the drone is relative to the takeoff pad, measured in meters. Velocity tells me how fast and in which direction its position changes, measured in meters per second. Both use the same NED component order: (north, east, down).

If the drone starts descending straight down at 1 m/s, its velocity becomes (0, 0, +1) m/s. After one second, its position is (−5, 0, −2) m. Its z position is still negative because it’s above the pad, and its z velocity is positive because it’s moving down.

I may make positive Z be up and negative Z be down later on 

We covered these concepts in class and include them here to meet the project’s documentation requirements.

## MATH-002 — Forward–Right–Down aircraft body frame

I picture the body frame as three arrows attached to the aircraft. Positive X
points forward through the nose, positive Y points toward the right wing, and
positive Z points down through the belly. When the aircraft banks, its body-down
arrow tilts with it. The down axis in the local NED frame still points toward
the ground.

I write a body vector in the order (forward, right, down). If the aircraft
is level and flying straight ahead at 10 m/s while heading east, its velocity
is (10, 0, 0) m/s in FRD and (0, 10, 0) m/s in NED. Both describe the same
motion using different axes.

FRD is right-handed. If I point my right index finger forward and my middle
finger toward the right wing, my thumb points toward the belly.
That gives me Forward × Right = Down.

## MATH-003 — Euler angles

`flight::Attitude` stores roll, pitch, and yaw in radians. To picture each
positive rotation, I start with the aircraft level and point my right thumb
along the positive axis. My fingers curl in the direction of rotation.

| Angle | My thumb points | Positive rotation |
| --- | --- | --- |
| Roll | Forward through the nose (+X) | The right wing moves down. |
| Pitch | Out toward the right wing (+Y) | The nose moves up. |
| Yaw | Down through the belly (+Z) | The nose turns right. |

When the aircraft is level and points north, its (roll, pitch, yaw) is
(0, 0, 0). If it turns 90° right and finishes level facing east, its attitude
is (0, 0, π/2) radians. This is why the example prints a yaw of 1.5708 radians.
