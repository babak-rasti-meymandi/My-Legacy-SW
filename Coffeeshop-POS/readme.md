# Coffee Shop POS

A point-of-sale application designed for coffee shops, developed from the practical experience gained with **MarMar POS**. The project addressed a different operating model: café service, table-based orders, ingredient consumption, and inventory that could not be managed reliably through simple unit counts.

## Why a separate system was needed

MarMar's retail-oriented sales and inventory model did not adequately fit coffee-shop operations. Café inventory often depends on recipes and ingredient yields rather than a one-to-one product count. For example, the usable number of milkshakes or glasses of juice obtainable from a kilogram of an ingredient can vary by recipe and preparation process; ordinary stock arithmetic was not sufficient.

The coffee-shop system therefore required a different approach to:

- **Recipe-based inventory:** accounting for ingredients consumed across prepared menu items and their variable yields.
- **Operational controls:** anti-fraud checks suited to café workflows. Some controls applied only to countable items; other input/output figures could not be reliably calculated by the software and required review by a human inspector or manager.
- **Table service:** managing orders associated with customer tables, unlike the simpler transaction flow used in a conventional shop.

## Technology and development environment

The application was developed using the same core technology environment as MarMar POS:

- **Programming language:** C++
- **Development environment/compiler:** Borland C++Builder 5
- **Operating system:** Windows 98
- **Persian-language support:** Parsa 99

## Historical execution environment

The application belongs to the 32-bit Windows era. I currently use a 64-bit computer, on which I have been unable to install the original compiler or run the archived applications. Therefore, the technical details recorded here are based on my recollection and have not been revalidated by compiling or executing the surviving build.

## Development and archived version

The application evolved from the experience of developing MarMar POS. Development reached version **2.7**; further versions were not considered necessary for the project's purpose. Version 2.7 is the only surviving build currently available in this repository.

## Historical note

This README records the project history and design rationale from the developer's recollection. It does not claim that the archived application is currently maintained, supported, secure, or suitable for modern deployment.

---

*Project history documented by Babak Rasti Meymandi.*
