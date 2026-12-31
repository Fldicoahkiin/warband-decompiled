// hkpBoxBoxManifold::addPoint(hkpCdBody const&, hkpCdBody const&, hkpFeatureContactPoint&)  Linux 0x11ec9c0

/* hkpBoxBoxManifold::addPoint(hkpCdBody const&, hkpCdBody const&, hkpFeatureContactPoint&) */

ulong __thiscall
hkpBoxBoxManifold::addPoint
          (hkpBoxBoxManifold *this,hkpCdBody *param_1,hkpCdBody *param_2,
          hkpFeatureContactPoint *param_3)

{
  hkpBoxBoxManifold hVar1;
  int iVar2;
  
  hVar1 = this[0x21];
  if (8 < (byte)hVar1) {
    return 0xffffffff;
  }
  iVar2 = (byte)hVar1 - 1;
  if (iVar2 != -1) {
    do {
      if ((*param_3 == *(hkpFeatureContactPoint *)(this + (long)iVar2 * 4)) &&
         (*(hkpFeatureContactPoint *)(this + (long)iVar2 * 4 + 1) == param_3[1])) {
        return 0xffffffff;
      }
      iVar2 = iVar2 + -1;
    } while (iVar2 != -1);
  }
  if (hVar1 == (hkpBoxBoxManifold)0x8) {
    return 0xffffffff;
  }
  *(undefined4 *)(this + (long)(int)(uint)(byte)hVar1 * 4) = *(undefined4 *)param_3;
  this[0x21] = (hkpBoxBoxManifold)((char)hVar1 + 1);
  return (ulong)(byte)hVar1;
}

