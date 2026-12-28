# Meshtastic

**The official Meshtastic app for the Flipper Zero.** Turn your Flipper into a pocket client for Meshtastic, the open source, off-grid LoRa mesh. Send messages without cell service or Wi-Fi, see who is nearby, and share contacts and channels with a tap.

**Requires a Meshtastic radio wired to the Flipper's GPIO pins.**

## Highlights

- **Message off-grid:** reply with canned messages, the Flipper's keyboard or Morse code keyed on the OK button.
- **Start a Huddle:** one press creates a private channel that others join with a tap.
- **Find your group:** see nodes on an offline map, with distance and direction. Requires a map file on the SD card.
- **Swap badges:** tap two Flippers together to collect each other at events.
- **Scan the band:** use the Flipper's Sub-GHz radio to see noise and peaks across the LoRa band.

## What you need

- **A Meshtastic radio**, wired to the Flipper's GPIO header: the radio's TX to pin 14, its RX to pin 13, and GND to GND. The app turns on the Flipper's 5 V pin (pin 1), which can power the radio. If the radio also has its own USB cable or battery connected, leave the 5 V wire off and power it from one source.
- **The Serial module enabled on the radio**, with the mode set to PROTO and the baud rate set to 115200. To use another rate, change Settings > Baud in the app to match the radio.

## Messaging

- **Messages:** see who sent each message, the channel or Direct, and how long ago. A sent message shows when it has been delivered.
- **Phrase sets:** load canned messages for hiking, events and festivals, or add your own on the SD card. The set you pick replaces the radio's canned messages.
- **Templates:** {time}, {battery}, {snr} and {nodes} in a canned message are filled in as it is sent.
- **Polls:** send a question with numbered answers and see the replies tallied as bars.
- **Emoji:** about 1,400, drawn as pictures in names and messages.

## Nodes and maps

- **Nodes:** distance and direction, hops or signal, battery and sensor readings for the nodes the radio knows.
- **Map:** nodes on an offline map, made from a Protomaps file. The project page explains how to make one for your area.
- **Traceroute:** who relayed the way to a node and back, and how well each hop was heard.
- **Friends:** mark a node, and the Flipper buzzes and blinks green when it comes back in range.
- **Key fingerprints:** a node's public key as four emoji, to compare with someone in person.
- **Crowd gauge:** how many different nodes were heard today, and when.

## NFC and events

- **Contacts:** add a contact from a tag or a phone. Share yours by writing a tag, letting a phone read the Flipper, or showing a QR code.
- **Channels:** join and share channels by NFC.
- **Badge:** your name, large, with Chirpy. Hidden hunt tags make a scavenger hunt.
- **Location tags:** set the radio's position from a geo tag, or write its position to one.

## Alerts

- **Notifications:** the LED for every message, with vibration and the screen for direct messages.
- **Speaker:** the radio's own ringtone for direct messages and bells, and a chirp for the rest.
- **Alarm:** a detection sensor or an alert bell takes over the screen with a siren, strobe and vibration.
- **Morse vibration:** feel messages in Morse code from your pocket.

## Tools

- **433 MHz weather sensors:** pick up outdoor thermometers and relay their readings onto the mesh as telemetry.
- **Desk clock:** the time, the date and the last message, large, while the Flipper is on USB power.
- **Radio clock:** the radio gets its time from the Flipper, with no GPS or phone needed.
- **Flipper CLI:** send messages and list nodes over USB while the app runs.
- **Packet capture:** record the packets the radio passes to the Flipper, for testing and replay. The project page has the details.
- **Chirpy:** keeps you company, and his mood follows the mesh.

## Your data

**Message logging is on by default.** Sent and received text messages are saved to messages.txt on the SD card. To turn logging off, change Settings > Log to SD.

The app also remembers up to 4,096 nodes, so a node's name and position return when it comes back in range. Logs, settings, phrase sets, polls and the map are stored in apps_data/meshtastic on the SD card.

## Credits

Emoji pictures are made from Noto Emoji (Google, SIL Open Font License 1.1). The weather sensor decoders are ported from Flipper's Weather Station app (GPL-3.0). Map data is from OpenStreetMap contributors (ODbL), via Protomaps.

Source code and documentation: [github.com/meshtastic/meshtastic-flipper](https://github.com/meshtastic/meshtastic-flipper)

## Trademark

The Meshtastic® name, logo and Chirpy are trademarks of Meshtastic LLC. See the [Meshtastic licensing and trademark page](https://meshtastic.org/docs/legal/licensing-and-trademark/).
