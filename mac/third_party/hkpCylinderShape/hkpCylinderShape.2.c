// hkpCylinderShape::hkpCylinderShape(hkFinishLoadedObjectFlag)  macOS 0x1008aa870

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1008aa870(undefined8 *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  float fVar4;
  
  FUN_1008af2b0();
  *param_1 = &PTR_FUN_100dcc080;
  if (param_2 != 0) {
    fVar4 = 0.0;
    if (_DAT_1012c1810 < 0.0) {
      do {
        iVar2 = ((uint)fVar4 >> 0x17 & 0xff) - 0x7f;
        if (-1 < iVar2) {
          uVar3 = (uint)fVar4 & 0x7fffff | 0x800000;
          cVar1 = (char)((uint)fVar4 >> 0x17);
          if (iVar2 < 0x18) {
            uVar3 = uVar3 >> (0x96U - cVar1 & 0x1f);
          }
          else {
            uVar3 = uVar3 << (cVar1 + 0x6aU & 0x1f);
          }
          if ((uVar3 * ((((uint)fVar4 & 0x80000000) >> 0x1e ^ 2) - 1) & 0x7fffffff) != 0 ||
              ((uint)fVar4 & 0x80000000) != 0) {
            _DAT_1012c1810 = 1.0 - fVar4;
            goto LAB_1008aa931;
          }
        }
        fVar4 = fVar4 + 0.01;
      } while (fVar4 < 1.1);
      _DAT_1012c1810 = 0.0;
    }
LAB_1008aa931:
    *(undefined1 *)((long)param_1 + 0xc) = 1;
  }
  return;
}

