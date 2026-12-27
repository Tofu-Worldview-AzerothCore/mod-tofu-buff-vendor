// mod-tofu-buff-vendor: script loader.
// The core calls Add<folder name with '-' replaced by '_'>Scripts() for each module folder in modules/.

void AddSC_tofu_buff_vendor();
void AddSC_tofu_buff_vendor_twink_items();

void Addmod_tofu_buff_vendorScripts()
{
    AddSC_tofu_buff_vendor();
    AddSC_tofu_buff_vendor_twink_items();
}
