// hkpExtendedMeshShape::getNextKey(unsigned int) const  Windows 0x6729c0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __thiscall FUN_006729c0(int *param_1,uint param_2)

{
  int iVar1;
  char *pcVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined1 uStack_219;
  uint local_218;
  int *local_214;
  undefined1 local_210 [524];
  
  uVar4 = (param_2 & 0x7fffffff) >> (0x20 - (byte)param_1[0x28] & 0x1f);
  uVar5 = 0xffffffffU >> ((byte)param_1[0x28] & 0x1f) & param_2;
  local_218 = param_2 & 0x80000000;
  local_214 = param_1;
  do {
    while (uVar5 = uVar5 + 1, local_218 == 0) {
      if ((int)uVar5 < *(int *)(param_1[0x29] + 0x14 + uVar4 * 0x60)) goto LAB_00672a5f;
      uVar4 = uVar4 + 1;
      uVar5 = 0;
      if (uVar4 < (uint)param_1[0x2a]) goto LAB_00672a5f;
      if (param_1[0x2d] == 0) {
        return 0xffffffff;
      }
      uVar4 = 0;
      uVar5 = 0xffffffff;
      local_218 = 0x80000000;
    }
    if (*(int *)(param_1[0x2c] + 0x18 + uVar4 * 0x40) <= (int)uVar5) {
      uVar4 = uVar4 + 1;
      if ((uint)param_1[0x2d] <= uVar4) {
        return 0xffffffff;
      }
      uVar5 = 0;
    }
LAB_00672a5f:
    uVar3 = uVar4 << (0x20U - (char)param_1[0x28] & 0x1f) | local_218 | uVar5;
    iVar1 = (**(code **)(*param_1 + 0x14))(uVar3,local_210);
    if (*(int *)(iVar1 + 0xc) != 3) {
      return uVar3;
    }
    pcVar2 = (char *)FUN_00683e60(&uStack_219,(float *)(iVar1 + 0x20),(float *)(iVar1 + 0x30),
                                  (float *)(iVar1 + 0x40),_DAT_00867490);
    if (*pcVar2 == '\0') {
      return uVar3;
    }
    param_1 = local_214;
  } while( true );
}

