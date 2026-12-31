// hkImage::createImage(hkImage::Descriptor const&)  Linux 0x11de230

/* hkImage::createImage(hkImage::Descriptor const&) */

hkDefaultImage * hkImage::createImage(Descriptor *param_1)

{
  hkDefaultImage *this;
  undefined8 *in_FS_OFFSET;
  
  this = (hkDefaultImage *)
         (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                   (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x38);
  hkDefaultImage::hkDefaultImage(this,param_1);
  return this;
}

