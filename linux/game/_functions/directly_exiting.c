// directly_exiting()  Linux 0xebab90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* directly_exiting() */

void directly_exiting(void)

{
  long lVar1;
  void *pvVar2;
  char cVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  
  cVar3 = rglConfig::use_ondemand_textures((rglConfig *)rgl_config);
  if ((cVar3 != '\0') && (rgl_config._176_4_ != 0)) {
    uVar6 = 0;
    rglCritical_section::enter((rglCritical_section *)texture_load_critical_section,true);
    lVar4 = rgl_rm._1920_8_;
    lVar5 = rgl_rm._1912_8_;
    if ((long)(rgl_rm._1920_8_ - rgl_rm._1912_8_) >> 3 != 0) {
      do {
        lVar1 = *(long *)(lVar5 + uVar6 * 8);
        pvVar2 = *(void **)(lVar1 + 0xa0);
        if (pvVar2 != (void *)0x0) {
          operator_delete__(pvVar2);
          *(undefined8 *)(lVar1 + 0xa0) = 0;
          lVar4 = rgl_rm._1920_8_;
          lVar5 = rgl_rm._1912_8_;
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < (ulong)(lVar4 - lVar5 >> 3));
    }
    rgl_rm._1920_8_ = lVar5;
    if (rgl_config._176_4_ != 0) {
      rglCritical_section::leave((rglCritical_section *)texture_load_critical_section,true);
      if (rgl_config._176_4_ != 0) {
        rglCritical_section::enter((rglCritical_section *)texture_create_critical_section,true);
      }
    }
    lVar4 = rgl_rm._1936_8_;
    if ((long)(rgl_rm._1944_8_ - rgl_rm._1936_8_) >> 3 != 0) {
      uVar6 = 0;
      lVar5 = rgl_rm._1944_8_;
      do {
        lVar1 = *(long *)(lVar4 + uVar6 * 8);
        pvVar2 = *(void **)(lVar1 + 0xa0);
        if (pvVar2 != (void *)0x0) {
          operator_delete__(pvVar2);
          *(undefined8 *)(lVar1 + 0xa0) = 0;
          lVar5 = rgl_rm._1944_8_;
          lVar4 = rgl_rm._1936_8_;
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < (ulong)(lVar5 - lVar4 >> 3));
    }
    rgl_rm._1944_8_ = lVar4;
    if (rgl_config._176_4_ != 0) {
      rglCritical_section::leave((rglCritical_section *)texture_create_critical_section,true);
    }
  }
  rglCritical_section::enter((rglCritical_section *)directx_buffer_cs,true);
  return;
}

