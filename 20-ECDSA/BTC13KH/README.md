# BTC13KH — Bitcoin Puzzle Research Program

## Overview

BTC13KH is a Windows desktop application developed for GPU-assisted experimentation with Bitcoin address generation and the examination of publicly known Bitcoin puzzle challenges.

The project brings together a C++ desktop application and OpenCL compute kernels. Its development followed an incremental engineering approach: the initial end-to-end processing path was implemented first, then profiling and practical experimentation informed later refinements to reduce unnecessary work and improve throughput.

This entry documents the historical project and its engineering approach. It does not publish the private implementation or provide a wallet-recovery service.

## Technical Environment

- **Development environment:** Embarcadero C++Builder 10.2
- **Operating system:** Windows 10
- **Primary language:** C++
- **GPU computing:** OpenCL kernels written in C99
- **Tested GPU hardware:** AMD Radeon RX 580 and RX 570
- **Platform and compute interfaces:** Khronos OpenCL libraries; Windows DXGI and Performance Data Helper (PDH) APIs

## Main Components

The application combines several functional areas:

- **GPU-based address generation:** prepares input data on the CPU, dispatches large batches to the OpenCL device, and collects generated address records.
- **Puzzle-oriented search mode:** supports experiments against a selected Bitcoin puzzle address.
- **Binary target comparison:** decodes the supplied Base58Check address to its HASH160 representation and compares the target at the binary HASH160 level. Candidate results therefore do not need to be converted individually back into Base58 text merely to test for a match.
- **Batch processing and output management:** processes work in batches and can save generated records to local text files.
- **Cluster selection:** includes a custom Cluster Making component for selecting daily and hourly ranges within a configured search space.
- **Runtime status and system monitoring:** includes Windows-side checks and interface indicators for display attachment and process energy-counter reporting.

## Development and Optimization

The implementation evolved in stages. The first objective was to complete the full processing path and verify that the components worked together. Subsequent work focused on reducing avoidable processing overhead.

One documented refinement is the direct comparison of HASH160 values. Base58Check is required to interpret the user-supplied address, but it is not required for every generated candidate when the comparison can be performed against the 20-byte HASH160 value. This removes repeated text-encoding work from the candidate-comparison path.

A speed improvement of approximately 20% was estimated during development for this optimization. That figure is a developer-reported estimate, not an independently reproduced benchmark; no controlled benchmark results are included in this archive.

## Custom and Third-Party Libraries

The project uses or references the following components:

- **BASE58** — custom address-encoding and decoding component
- **SHA256** — custom SHA-256 implementation
- **secp256k1-ecdsa** — custom elliptic-curve and ECDSA-related component
- **Cluster Making** — custom range and cluster-selection component
- **Khronos OpenCL** — GPU-compute interfaces and headers

The exact division of responsibilities and implementation details are retained in the original source materials and are not reproduced here.

## Source and Security

The original application and its substantial OpenCL kernel source are not published in this repository. The public archive is limited to a project description and historical technical context.

Generated private-key material is highly sensitive. Any locally generated output files containing private keys must be treated as confidential and must never be uploaded to a public repository or shared with third parties.

BTC13KH is documented as a historical Bitcoin-puzzle research and engineering project. Its description should not be interpreted as a claim that arbitrary Bitcoin addresses can feasibly be reversed or that the program can recover keys for ordinary wallets.

## Project Status

**Archived legacy project.**

This README records the project based on the developer's explanations and selected source excerpts. Performance figures are identified as estimates unless supported by reproducible benchmark records.
