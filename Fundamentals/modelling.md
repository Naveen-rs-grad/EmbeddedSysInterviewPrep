# System modelling

A model describes the characteristics of a system that matter for a particular task.

## Sequential model
- when the actions to be taken are in order 
- for example : averaging sensor values : 1. read sensor -. accoumulate -> divide by n (sequeential)
- model this with if/else, swiotch and while 

<p align="center">
  <img src="Images/3.png" alt="3" width = 500>
</p>

- In this example we can see the unit control perfoirms sequence of operation
- But the delay at the end can wake up the request resolver to run as concurrency is mentioned

### when to choose this model?

Choose a sequential program model when the behavior is most naturally described as an ordered procedure: read inputs, perform calculations or checks, repeat as required, and produce a result.

## FSM

- Finite state machine
- FSM is used to represent the system in abstract way
- Combination circuit : output depends on the present inputs, for given set of input we always get the same output
- sequential circuits : output depends on the present inputs and ther present state of the memory elements (ff), we may get different output for same input
- FSM is a abstract model of represnting the sequential circuits
- depending on how output generated:
    - mealy
    - moore

<p align="center">
  <img src="Images/1.png" alt="1" width = 500>
</p>

- at next clock , state changes


<p align="center">
  <img src="Images/2.png" alt="1" width = 500>
</p>


example:

Imagine pressing the floor 2 button in an elevator. What should the elevator do? If it is on floor 1, it should go up. If it is on floor 3, it should go down. The button press is identical in both cases. To choose the correct action, the controller must remember where the elevator is now.

That remembered information is the state. A finite state machine describes a system using a finite set of states and rules for moving between them. At each step, the machine is in one state. Its current state and input determine which transitions are possible.

The slide uses \(S_i\) for “elevator is at floor \(i\)” and \(r_i\) for “floor \(i\) is requested.” The output \(u_j\) means “go up to floor \(j\),” and \(d_j\) means “go down to floor \(j\).”

```mermaid
stateDiagram-v2
    state "S₁ · Floor 1" as S1
    state "S₂ · Floor 2" as S2
    state "S₃ · Floor 3" as S3
    S1 --> S2 : r₂ / u₂
    S3 --> S2 : r₂ / d₂
```

| Current state | Input | Output | Next state |
|---|---|---|---|
| \(S_1\) | \(r_2\) | \(u_2\) — go up to floor 2 | \(S_2\) |
| \(S_3\) | \(r_2\) | \(d_2\) — go down to floor 2 | \(S_2\) |

### FSM vs FSMD

| | FSM | FSMD |
|---|---|---|
| Full name | Finite State Machine | Finite State Machine with Datapath |
| Definition | ( S,I,O,F,H,s_0) | ( S,I,O,V,F,H,s_0) |
| What the model remembers | The current state | The current control state **and** the values of its variables |
| What \(F\) does | Chooses the next state using the current state and inputs | Can also use stored variable values to choose the next state |
| What \(H\) does | Specifies outputs | Specifies outputs **and variable updates** |

### when to choose this model?

Choose an FSM when the system has a manageable number of distinct modes, and an event’s meaning depends on the mode in which it occurs. A practical test is to ask, “Can the same event require two different actions because of what happened earlier?”


## HCFSM

- Hirarchial / concurrent FSM
- letting you organize states using hierarchy and concurrency.

Statecharts:

A statechart is a diagram that shows which states a system can be in and which events cause it to change states.

a state can contain smaller states (hierarchy), and a state can contain regions that are active together (concurrency).

Hierarchy means OR — one child is active

```mermaid
stateDiagram-v2
    direction TB
    [*] --> NormalMode
    state NormalMode {
        [*] --> Idle
        Idle --> GoingUp : higher floor requested
    }
    NormalMode --> FireMode : fire detected
```

Concurrency means AND — each region has an active state

Now consider a different question. While the elevator is moving, can it still register someone pressing a button? Yes. The elevator has two ongoing responsibilities. UnitControl manages motion and doors. RequestResolver handles floor requests.

```mermaid
stateDiagram-v2
    state ElevatorController {
        state UnitControl {
            [*] --> Idle
            Idle --> GoingUp : higher destination selected
        }
        --
        state RequestResolver {
            [*] --> WaitingForPress
            WaitingForPress --> RecordingRequest : button pressed
            RecordingRequest --> WaitingForPress : request recorded
        }
    }

```

<p align="center">
  <img src="Images/4.png" alt="4" width = 800>
</p>

### when to choose this model?

Choose an HCFSM when a problem contains a rule shared by several states, multiple activities that must remain responsive together, or both. Grouping shared behavior makes the diagram smaller.


## PSM

- Program state machine - combines a hierarchical/concurrent state machine with a sequential program. 
- The new idea is that a state can contain a procedure that runs through several steps and reaches an end.
- Its internal behavior can be a sequential program or another state machine.

<p align="center">
  <img src="Images/5.png" alt="5" width = 800>
</p>

## Concurrent process model

- A process is a sequence of steps that carries out one task. In the concurrent process model, you describe a system as two or more processes, each with its own sequence of steps. The important idea is that one process can make progress while another is waiting.

### when to choose this model?

Choose it when you can identify two ongoing responsibilities and waiting in one must allow the other to continue.