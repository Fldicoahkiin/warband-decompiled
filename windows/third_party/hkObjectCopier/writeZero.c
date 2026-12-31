// hkObjectCopier::writeZero(hkOArchive&, hkClassMember const&, hkLocalArray<char>&)  Windows 0x65e920

void __thiscall FUN_0065e920(int param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  undefined4 unaff_ESI;
  uint uVar8;
  uint local_21c;
  uint local_218;
  uint local_214;
  uint local_210;
  undefined1 local_20c;
  undefined4 local_20b;
  undefined4 local_207;
  undefined2 local_203;
  undefined1 local_201;
  undefined1 local_200 [512];
  
  cVar1 = *(char *)(param_3 + 0xc);
  uVar8 = 0;
  switch(cVar1) {
  case '\x01':
  case '\x02':
  case '\x03':
  case '\x04':
  case '\x05':
  case '\x06':
  case '\a':
  case '\b':
  case '\t':
  case '\n':
  case '\v':
  case '\f':
  case '\r':
  case '\x0e':
  case '\x0f':
  case '\x10':
  case '\x11':
  case '\x12':
  case '\x18':
  case '\x1f':
  case ' ':
    uVar8 = FUN_00654070();
    break;
  default:
    FUN_00651c90(local_200,0x200);
    FUN_00651600("Unknown class member type found!");
    iVar4 = (**(code **)(*DAT_02dad2d0 + 0xc))
                      (3,0x5ef4e5a4,local_200,".\\Copier\\hkObjectCopier.cpp",0xaa);
    if (iVar4 != 0) {
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    FUN_00651520();
    break;
  case '\x14':
  case '\x15':
  case '\x1e':
    iVar4 = FUN_0065e5e0();
    uVar8 = iVar4 * (uint)*(byte *)(param_1 + 0xc);
    break;
  case '\x16':
  case '\x17':
  case '\x1a':
  case '\x1b':
    if (cVar1 == '\x1b') {
      uVar8 = (uint)*(byte *)(param_1 + 0xc);
    }
    uVar8 = uVar8 + 4 + (uint)*(byte *)(param_1 + 0xc);
    if (cVar1 == '\x16') {
      local_20c = 0;
      local_20b = 0;
      local_207 = 0;
      local_203 = 0;
      local_201 = 0;
      FUN_00654e10(&local_20c,uVar8);
      FUN_00654f30(0x80000000);
      return;
    }
    break;
  case '\x19':
    FUN_00654000();
    iVar4 = FUN_00649030();
    iVar3 = FUN_0065e5e0();
    uVar8 = iVar4 * iVar3;
    break;
  case '\x1c':
    iVar4 = FUN_0065e5e0();
    uVar8 = iVar4 * (uint)*(byte *)(param_1 + 0xc) * 2;
  }
  local_21c = 0;
  local_218 = 0;
  local_214 = 0x80000000;
  piVar5 = TlsGetValue(DAT_02dad240);
  local_210 = piVar5[8];
  uVar7 = uVar8 + 0x10 & 0xfffffff0;
  uVar6 = local_210 + uVar7;
  if ((uint)piVar5[0xb] < uVar6) {
    local_210 = (**(code **)(*piVar5 + 0x14))(uVar7);
  }
  else {
    piVar5[8] = uVar6;
  }
  uVar6 = local_218;
  local_214 = uVar8 | 0x80000000;
  local_21c = local_210;
  if ((int)local_218 < (int)uVar8) {
    if ((int)(uVar8 & 0x3fffffff) < (int)uVar8) {
      uVar7 = (uVar8 & 0x3fffffff) * 2;
      if ((int)uVar7 <= (int)uVar8) {
        uVar7 = uVar8;
      }
      FUN_00645390(&local_21c,uVar7,1);
    }
    for (; (int)uVar6 < (int)uVar8; uVar6 = uVar6 + 1) {
      *(undefined1 *)(uVar6 + local_21c) = 0;
    }
  }
  local_218 = uVar8;
  FUN_00654e10(local_21c,uVar8);
  uVar8 = local_218;
  piVar5 = TlsGetValue(DAT_02dad240);
  piVar5[8] = uVar8;
  if (uVar8 == piVar5[10]) {
    (**(code **)(*piVar5 + 0x18))(uVar8);
  }
  if (-1 < (int)local_21c) {
    uVar8 = local_21c & 0x3fffffff;
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(unaff_ESI,uVar8,0x18);
  }
  return;
}

