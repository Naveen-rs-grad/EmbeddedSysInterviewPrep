# Bluetooth

IEEE 802.15.1

- Bluetooth doesn't require internet connectivity
- With bluettoth we can create PAN (personal area n/w) to transfer data
- Bluetooth is a wireless technology, which uses the ISM(Industrial - scientifc - medical) band radio bands which is 2.4Ghz - 2.485Ghz
- Bluetooth specifies the entire range of protocol going beyond link layer
- The basic bluetooth configuration is called a piconet - one master node + slave nodes (upto 7), any communication is between master and slaves, slaves cannot directly communicate, a slave can be parked(low power state) -> inactive if no activity present
<p align="center">
  <img src="Images/19.png" alt="19" width = 500>
</p>

- bluetooth uses the device's power
- scatternet -  collection of piconet, nodes here can be master / slave based on the n/w present


<p align="center">
  <img src="Images/20.png" alt="20" width = 500>
</p>

- Here you can see node can be acting as master / slave
- Blue snurffing- Unauthroised access of data from a wireless connection using bluetooth 

Pros:
- low cost
- easy to use
- ad-hoc connection immediatley without any wires


Cons:
- It can hacked, less secure
- slow data rate
- small range : 10 meter

## Bluetooth protocol stack

<p align="center">
  <img src="Images/21.png" alt="21" width = 500>
</p>

- Physical radio (RF) layer: it performs modulation / demodulation of the data into RF signals, defines the physical characteristics of a bluetooth transciever/ types of physical link: connection - less (data will take any path) and connection oriented(data takes predefined path)
- Baseband link layer - it performs the connection establishment within a piconet
- Link manager - performs teh management of already established links, also concetrates on security services : authentication and encryption
- Logical link control and adaption protcol - heart of this protocol, interface between the upper and lower layer, packages data packets in the form expected by lower layer, also performs the segmentation(big data is chunked into smaller datas called as segments) and multiplexing(when channel is used by many nodes)
- application layer - enables the user to interact with the application

