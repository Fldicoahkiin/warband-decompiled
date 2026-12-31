// hkpMeshShape::getNextKey(unsigned int) const  Windows 0x6714f0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __thiscall FUN_006714f0(int *param_1,uint param_2)

{
  int iVar1;
  char *pcVar2;
  uint uVar3;
  uint uVar4;
  uint local_21c;
  undefined1 uStack_215;
  int local_214;
  undefined1 local_210 [524];
  
  uVar3 = param_2 >> (0x20 - (byte)param_1[8] & 0x1f);
  local_21c = 0xffffffffU >> ((byte)param_1[8] & 0x1f) & param_2;
  local_214 = uVar3 * 0x38;
  do {
    local_21c = local_21c + 1;
    if (*(int *)(param_1[9] + 0x1c + local_214) <= (int)local_21c) {
      uVar3 = uVar3 + 1;
      local_214 = local_214 + 0x38;
      if ((uint)param_1[10] <= uVar3) {
        return 0xffffffff;
      }
      local_21c = 0;
    }
    uVar4 = uVar3 << (0x20U - (char)param_1[8] & 0x1f) | local_21c;
    iVar1 = (**(code **)(*param_1 + 0x14))(uVar4,local_210);
    pcVar2 = (char *)FUN_00683e60(&uStack_215,(float *)(iVar1 + 0x20),(float *)(iVar1 + 0x30),
                                  (float *)(iVar1 + 0x40),_DAT_00867490);
  } while (*pcVar2 != '\0');
  return uVar4;
}

