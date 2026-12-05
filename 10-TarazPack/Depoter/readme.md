# TarazPack — Depoter (Inventory Management)

## Overview

**Depoter** is the inventory and warehouse-management component of the Taraz software suite, commissioned by **Simorgh Taraz Pars** for use by accounting clients, including Iran Khodro dealerships.

This folder preserves the historical inventory application and its surviving development records. It is part of a commercial software project from 2006–2007, rather than a currently maintained product.

## What the development log records

The archived `personal-log.txt` provides a contemporaneous, version-by-version record of development work. Its entries begin in September 2006 and continue through August 2007. They show the gradual evolution of the inventory application from initial design and basic warehouse operations to beta testing and a release-ready state.

Notable milestones recorded in the log include:

- **Initial design and setup:** project start and early design work.
- **Item and product coding:** introducing item codes and descriptions, and associating item codes with warehouse receipt details.
- **Warehouse documents:** design and implementation of receipt and issue documents, including transfer and return workflows.
- **Inventory records:** inbound/outbound item cards (kardex), warehouse balances, and period-end operations.
- **Costing:** moving-average valuation, purchase-cost adjustments, cost centres, and allocation of costs to warehouses.
- **Inventory control:** consigned and in-transit goods, stock limits, minimum levels, and reorder points.
- **Operational support:** backup facilities, protected data files, reports, printing configuration, and warehouse personnel records.
- **Administration and access:** user login, passwords, management functions, and a software lock.
- **Testing and delivery preparation:** successive corrections, beta testing, and release preparation.

The log records approximately **70 hours of programming through version 0.82**. It later documents a beta installation at **Hamidi dealership in Shiraz on 4 April 2007**, further corrections and changes, gamma testing in August 2007, and a **“Ready to use”** entry for version **0.97** on 19 August 2007.

These are milestones as recorded in the developer's personal log; they should not be read as an independently verified release history or a complete specification of every delivered build.

## Inventory capabilities evidenced by the log

The development record indicates work on the following functional areas:

- Warehouse receipts, issues, transfers, and returns
- Item coding and item descriptions
- Inbound and outbound inventory kardex
- Warehouse stock balances and period-end processing
- Moving-average inventory valuation
- Purchase-price and cost adjustments
- Cost-centre assignment and cost-centre reports
- Consigned goods and goods in transit
- Stock limits, minimum stock levels, and reorder points
- Inventory counting
- Backup operations and data-file password protection
- Printing and report generation
- User access, management controls, and software licensing/locking

The log also mentions a repair utility for database files, an event logger, and controls related to application execution. These entries show that such work was listed or considered during development; they do not by themselves establish the final implementation details or the exact behavior of the archived build.

## Technology and implementation context

The parent TarazPack technical report identifies the suite's historical technology stack:

- **Language:** C++
- **Development environment:** Borland C++Builder 5
- **Database:** Borland Paradox
- **Platform:** Windows
- **Component technology:** COM
- **Database runtime:** Borland Database Engine (BDE)

The personal log also refers to VCL runtime components and QuickReport reporting work.

## Archive contents

This directory contains the archived inventory application versions and development notes. The `Ver0.98/` subdirectory includes the surviving `personal-log.txt` development record.

The log documents progress through version 0.97; the presence of a `Ver0.98` archive directory is an archive fact and is not, on its own, evidence of a particular release date or customer deployment status for that version.

## Historical and verification notes

This README is based primarily on the contemporaneous development log and the TarazPack project-level technical report. Persian task descriptions have been summarized in English. Some dates and version labels in the original log use inconsistent formatting; milestones are therefore reported conservatively without attempting to normalize every timestamp.

The archived program has not been independently rebuilt or tested in a modern environment. The feature list reflects development-log entries and should not be interpreted as a guarantee that every item was present, complete, or enabled in every archived version.

This software is retained for historical and portfolio purposes. It has not been assessed for current security, accounting or regulatory compliance, compatibility, or production suitability. It should not be deployed in present-day business operations without independent technical and professional review.
