// hkgpCgoInternal::solveVertex(hkgpCgoInternal::ProcessConfig&, bool, hkVector4f const&) const  Linux 0x13f8c60

/* hkgpCgoInternal::solveVertex(hkgpCgoInternal::ProcessConfig&, bool, hkVector4f const&) const */

undefined8 __thiscall
hkgpCgoInternal::solveVertex
          (hkgpCgoInternal *this,ProcessConfig *param_1,bool param_2,hkVector4f *param_3)

{
  char cVar1;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  
  local_58 = *(undefined8 *)param_3;
  uStack_50 = *(undefined8 *)(param_3 + 8);
  if (((param_2) &&
      (cVar1 = projectVertex(this,(hkArray *)(param_1 + 0x10),(hkVector4f *)&local_58),
      cVar1 == '\0')) ||
     (cVar1 = processVertex(this,param_1,(hkVector4f *)&local_58,(ProcessedVertex *)&local_48),
     cVar1 == '\0')) {
    return 0;
  }
  *(undefined8 *)(param_1 + 0x90) = local_48;
  *(undefined8 *)(param_1 + 0x98) = uStack_40;
  *(undefined8 *)(param_1 + 0x80) = local_38;
  *(undefined8 *)(param_1 + 0x88) = uStack_30;
  param_1[0x70] = (ProcessConfig)((byte)param_1[0x70] & 0xfe | 2);
  return 1;
}

