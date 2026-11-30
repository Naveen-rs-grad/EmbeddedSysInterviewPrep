# Ethernet

- one of the most widely used wired LAN tech
- ethernet works in data link layer and physical layer
- Belongs to family of networking tech that are deefined in the IEEE 802.2 and 802.3 standards
- Supports data bandwidth of 10, 100, 1000, 10000, 40000 and 100000 Mbps
- since ethernet has the role in data link layer and physical layer , so we have the protocol and physical cable tech

ethernet evolution : standard etherent -> fast -> gigabit -> ten gigabit (all varying in bandwidth)

## ethernet frame format
<p align="center">
  <img src="Images/5.png" alt="5" width = 500>
</p>

Header:
Preamble: 56 bits of alternating 0s and 1s, used for synchornization

SFD - Start frame delimiter, flag

destination address - physical / MAC address (48bits)

ARP protocol used to get the destination MAC address

## Min and max length of ethernet frame:

<p align="center">
  <img src="Images/6.png" alt="6" width = 500>
</p>

address can be unicast, multicast, broadcast

the least significant bit of the first byte defines the type of address

<p align="center">
  <img src="Images/7.png" alt="7" width = 500>
</p>

bit = 0 -> unicast, otherwise multicast

if all bits are 1 then its broad cast

## How ethernet used in communication


Consider the network

```mermaid
flowchart LR
    PC["PC · 192.168.1.10 · MAC A"] ---|"Port 1"| SW["Ethernet switch"]
    SW ---|"Port 2"| MCU["MCU board · 192.168.1.20 · MAC B"]
    SW ---|"Port 3"| GW["Router · 192.168.1.1 · MAC R"]
    GW --- NET["Other networks"]
```

Suppose the PC knows the board’s IP address, 192.168.1.20, but has no saved MAC address for it. For IPv4, the PC uses ARP, the Address Resolution Protocol, to discover the MAC address. Then it can send the command.

```mermaid
sequenceDiagram
    participant P as PC
    participant S as Switch
    participant B as MCU board
    participant R as Router
    P->>S: ARP broadcast: Who has 192.168.1.20?
    S->>B: Forward broadcast
    S->>R: Forward broadcast
    B->>S: ARP reply: 192.168.1.20 is at MAC B
    S->>P: Forward reply to MAC A
    P->>S: Data frame for MAC B carrying LED_ON
    S->>B: Forward data frame on port 2
```
