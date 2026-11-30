# Zigbee

- Zigbee is a competitor of 6LowPAN
- designed for low cost and low power IOT N/W
- uses IEE 802.15.4 at MAC(media access control)- data link and physical layer
- highest data rate is 250Kbps , the focus is on low power here
- Zigbee is simple and less expensive compared to other WPANs such as bluetooth and Wi-fi
- Zigbee operates on short range 10 to 20m , mesh network is used to extend the range to 500m
- Zigbee operates at 2.4GHZ ISM band
- It supports many noes around (6500)
- Not secure as wifi and bluetooth
- it lacks internet protocol support


## Protocol stack

<p align="center">
  <img src="Images/22.png" alt="22" width = 500>
</p>

- Zigbee supports network topology
    - STAR
    - peer to peer
    - cluster tree
    - mesh

- Zigbee can be specified in 3 different devices:
    - Zigbee coordinator
    - Zigbee router (full function device)
    - Zigbee end device (Reduced function device)

<p align="center">
  <img src="Images/23.png" alt="23" width = 500>
</p>

- coordinators can also communicate to external network
- routers and central coordinators require higher power, so end nodes are using battery and rest require power supply

