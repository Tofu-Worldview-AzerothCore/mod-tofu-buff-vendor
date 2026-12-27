# mod-tofu-buff-vendor

Shops for players who stay at level 19 to compete in the 10 to 19 battleground bracket.

<!-- screenshot: The four twink NPCs side by side (docs/mod-tofu-buff-vendor.png) -->

- Three vendors sell buffs, consumables, and enchant scrolls. A fourth explains the bracket and rerolls item suffixes for gold.
- Each vendor list is one config line, priced in gold or honor, optionally locked behind a vanilla PvP rank title.
- Lists live in memory and rebuild on `.reload config`.
- Sold items work only at level 19 and below.

## Install

Clone into `modules/` of your AzerothCore source, re-run CMake, and rebuild. Copy `conf/tofu_buff_vendor.conf.dist` to `tofu_buff_vendor.conf`.

Requires your own item IDs in the slots. The shipped slots sell custom Tofu Worldview items, which need their own SQL and client patch.

MIT License. Part of [Tofu Worldview](https://github.com/Tofu-Worldview-AzerothCore).
