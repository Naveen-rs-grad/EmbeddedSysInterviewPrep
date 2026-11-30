# Basics

Your PC can have both an IP address and a MAC address on the same Ethernet connection. They answer two different questions.

| Address | What it means | Example |
|---|---|---|
| **IP address** (*Internet Protocol*) | A logical address assigned to a network interface. It lets devices direct a packet toward its destination, whether that destination is nearby or on another network. | `192.168.1.20` |
| **MAC address** (*Media Access Control*) | An address used by Ethernet to deliver a **frame** to an interface on the local network. A typical Ethernet MAC address is 48 bits, written as six pairs of hexadecimal digits. | `02:00:00:00:00:20` |

each device in the network is assigned with an unique address - IP address

<p align="center">
  <img src="Images/9.png" alt="9" width = 500>
</p>

all the device have the NIC - network interface card, each card has its own unique ID - MAC address

# Topology

- Network topology mentions the structural layout in which the devices/nodes are connected in the network

why this matters?
- Determines data flow paths
- affects performance and scalability
- determines cost

so each topology has its own pros and cons

## bus topology

<p align="center">
  <img src="Images/10.png" alt="10" width = 500>
</p>

The wire between the terminator is called as back bone cable, we have cables aclled drop lines connected to the nodes

How data is sent? 
- each device created frame
- frame = src + dest + data + err check
- The frame is sent via teh back bone
- each device will notice and ignore the message if not intended
- if matched the transaction occures with data read / write

Pros:
- Less cable requirement
- simple to understand and setup
- failure of connection to a node will not affect other nodes comm

cons:
- fault diagnosis is difficult
- if backbone collapeses the n/w collapses

## Ring topology

Every noded connected to two another nodes, data flows in clock wise and in one direction

<p align="center">
  <img src="Images/14.png" alt="14" width = 500>
</p>

pros:
- easy to install
- less chance of collition

cons:
- single node failure can disrupt the entire network

## Mesh topology

<p align="center">
  <img src="Images/16.png" alt="16" width = 500>
</p>

- popular topology
- every node is connected to every other node , dedicated link to nodes

pros:
- improved security
- failure of link will not affect the comm to other nodes

Cons:
- high maintainence cost of installation

## star topology

<p align="center">
  <img src="Images/15.png" alt="15" width = 500>
</p>

- any communication goes via central controller

Pros:
- easy to manage, new node can be added to controller easily

Cons:
- if maion controller fails, the network fails

## Tree topology

<p align="center">
  <img src="Images/17.png" alt="17" width = 500>
</p>

parent child decides where the node is located and choose the path

pros:
- Scalable, node is added to parent
- Failure doesn't affect other nodes

Cons:
- Creation and management is difficult
- if root node fails the n/w collapses

## Hybrid topology

<p align="center">
  <img src="Images/18.png" alt="18" width = 500>
</p>

network formed by multiple topolgies

pros:
- adaptable

Cons:
- maintenace is high


# Switches

devices are connected to switch and switch does the transfer to destination device

<p align="center">
  <img src="Images/8.png" alt="8" width = 500>
</p>

switch doesn't know about IP address, beacuse switch is a layer 2 (Data link layer) device of the OSI model. Instead uses MAC address

in order to get the MAC address, device uses the ARP algo - address resolution protocol , the device send the requested IP address and its own MAC address the destination devices replies its MAC address to the requestor MAC address

This MAC address is stored in the source cache - ARP cache

<p align="center">
  <img src="Images/10.png" alt="10" width = 500>
</p>

what suppose we are large network and want to get the MAC address, with ARP we broadcast the content to whole network with the IP address , more the device more bandwith can be consumed to check each and every device

thats why we divide the network to sub nets, in the above examle the sub net 1 has IP address 192.168.1.0 and 2 has 192.168.2.0

IP address has 4 bytes , first 3 bytes indicate the network and last byte indicates the host/device

<p align="center">
  <img src="Images/11.png" alt="11" width = 500>
</p>


How many hosts can I have in a network? 0 to 255

192.168.1.0 is the network IP and cannot be allocated to device and the last IP .255 we cannot use as this is the broadcast IP

# OSI model

Everything behind webserfing and web access involves OSI

lets say I want to communicate a windows and MAC device, if they follow different rules there would be no commincation, the ISO came up with OSI model to communicate between devices

why 7 layers? - for ease of trouble shoot

<p align="center">
  <img src="Images/12.png" alt="12" width = 500>
</p>

each layer has its own protocol - set of rules

eg : HTTPS it a porotolc which has its own structure

### 7. Application layer

- any browser request in application layer
- converts into protocol message and send to 6th layer

### 6. Presentation layer

- does three thing : encoding (string -> bits), compress, encrypt

### 5. Session layer

- creates session between two devices

### 4.Transport layer

- data segmentation, instead of sending big data, data is divided and alloacted its segment number
- adds source and destination port
- we add two port number : source port number and destination port number 
- mentions the protocol used in sharing (TCP / UDP)

whats port?

lets say we are sending one PC to another, the other PC can be running multiple processes, how the PC know which process to send this piece of info? before running each application each application has its own unique number. the sender PC will send this number so that intended PC's process (eg: chrome) will be sent

### 3. Network layer

- we specify which IP data address the data to be sent
- we attach teh source and dest IP address

### 2. Data link layer

- Adds MAC address

### 1. Physical layer

- actual data transmission , either can be through wired or wireless
