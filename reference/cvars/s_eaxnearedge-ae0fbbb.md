---
title: "s_eaxNearEdge"
layout: reference
generated: true
nav_exclude: true
search_exclude: false
description: "Bend sounds around the nearest edge of the map's EAX diffraction boxes (built-in EalMan only)"
---

# `s_eaxNearEdge`

<span class="label ref-origin ref-origin-taystjk">TaystJK</span>

Bend sounds around the nearest edge of the map's EAX diffraction boxes (built-in EalMan only)

## At a glance

| Field | Value |
|:--|:--|
| Default | `1` |
| Value type | `bool` |
| Restart | No latch flag is registered. |
| Manually settable | Yes |
| Cheat protected | No |
| Network scope | `client-only`: Local to the client/UI/renderer. |
| Category | Engine & diagnostics |
| Module | `engine-client` |
| Renderer | All / not renderer-specific |
| Derivation | `documented` |
| Confidence | `high` |
| Added | 2026-12-28 in [`4d2cec10f`](https://github.com/taysta/TaystJK/commit/4d2cec10fc3f3b03238c7b274f9c89d838e29304) ([how to compare this against your build](/TaystJK/features/whats-new/#how-to-tell-what-your-build-has)) |
| In-game xdocs | No |
| In-game menu | No |

## Values

| Value | Meaning | Evidence |
|:--|:--|:--|
| `0` | Disabled. | [codemp/client/snd_dma.cpp:6513](https://github.com/taysta/TaystJK/blame/1ca3421db23c2f5d91848b23728c70588ce8f26e/codemp/client/snd_dma.cpp#L6513) |
| `1` | Enabled. | [codemp/client/snd_dma.cpp:6513](https://github.com/taysta/TaystJK/blame/1ca3421db23c2f5d91848b23728c70588ce8f26e/codemp/client/snd_dma.cpp#L6513) |

## Flags

- `CVAR_ARCHIVE_ND`: saved to configuration without marking the cvar as user-created

## Provenance

Origin: <span class="label ref-origin ref-origin-taystjk">TaystJK</span>

- Ultimate-origin introduction: [`4d2cec10fc3f`](https://github.com/taysta/TaystJK/commit/4d2cec10fc3f3b03238c7b274f9c89d838e29304) in <span class="label ref-origin ref-origin-taystjk">TaystJK</span> (content authored `2026-12-28`, PR opened `2026-12-28`, integrated `2026-12-28`)
- Origin pull request: [#438](https://github.com/taysta/TaystJK/pull/438)
- Upstream registration evidence: [codemp/client/snd_dma.cpp:584](https://github.com/taysta/TaystJK/blame/1ca3421db23c2f5d91848b23728c70588ce8f26e/codemp/client/snd_dma.cpp#L584)
- Attribution method: `earliest-authored-project-introduction`
- Attribution confidence: `high`

### Dated project introductions

Authored dates come from the exact registration's first content commit, PR dates identify when work was proposed to each project, and integration dates come from each first-parent mainline. A project merging first does not override earlier upstream authorship or submission.

| Project | Authored | PR opened | Integrated | Commit | Relationship |
|:--|:--|:--|:--|:--|:--|
| <span class="label ref-origin ref-origin-taystjk">TaystJK</span> | `2026-12-28` | [2026-12-28](https://github.com/taysta/TaystJK/pull/438) | `2026-12-28` | [`4d2cec10fc3f`](https://github.com/taysta/TaystJK/commit/4d2cec10fc3f3b03238c7b274f9c89d838e29304) | Ultimate origin |

## Evidence

- registration: [codemp/client/snd_dma.cpp:584](https://github.com/taysta/TaystJK/blame/1ca3421db23c2f5d91848b23728c70588ce8f26e/codemp/client/snd_dma.cpp#L584) (Cvar_Get); condition `defined(USE_OPENAL)`
- behavior: [codemp/client/snd_dma.cpp:6513](https://github.com/taysta/TaystJK/blame/1ca3421db23c2f5d91848b23728c70588ce8f26e/codemp/client/snd_dma.cpp#L6513)

<p class="page-provenance">Generated from source commit <a href="https://github.com/taysta/TaystJK/tree/1ca3421db23c2f5d91848b23728c70588ce8f26e"><code>1ca3421db23c</code></a> on 2026-12-28. Anything merged after that is not reflected here.</p>
