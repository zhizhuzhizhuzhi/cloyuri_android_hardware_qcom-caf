# SM8850 CAF platform sources

This checkout groups the Qualcomm display, audio, connectivity and boot
components selected by the pudding product. Each component's `.gitupstream`
records its source location where available. Preserve upstream license
headers. The repository-level license applies to Cloyuri contributions.

Restore separately supplied files listed in `CLOYURI_EXTERNAL.json` before
building. Select the modules through the product's Soong namespaces and
Make allowlist. Other Qualcomm platforms continue to use their own providers.
