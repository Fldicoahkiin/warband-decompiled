// FUN_006df310  Windows 0x6df310

void __thiscall
FUN_006df310(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6,undefined4 param_7)

{
  ushort uVar1;
  ushort *puVar2;
  undefined1 *puVar3;
  int local_50;
  undefined1 *local_4c;
  uint local_48;
  undefined1 *local_44;
  undefined1 local_40 [64];
  
  if (*(int *)(*(int *)(param_1 + 0x24) + 0x10) != 0) {
    local_4c = local_40;
    local_48 = 0;
    local_44 = &DAT_80000010;
    puVar2 = *(ushort **)(*(int *)(param_1 + 0x24) + 0x10);
    uVar1 = *puVar2;
    while (0x16 < uVar1) {
      if (local_48 == ((uint)local_44 & 0x3fffffff)) {
        FUN_00645410(&local_4c,4);
      }
      *(ushort **)(local_4c + local_48 * 4) = puVar2;
      local_48 = local_48 + 1;
      puVar2 = *(ushort **)(puVar2 + 10);
      uVar1 = *puVar2;
    }
    local_50 = local_48 - 1;
    if (-1 < local_50) {
      do {
        switch(**(undefined2 **)(local_4c + local_50 * 4)) {
        case 0x17:
          FUN_006b13c0(param_2,param_3,param_4,param_5,param_6,param_7);
          break;
        case 0x18:
          FUN_006b13b0(param_2,param_3,param_4,param_5,param_6,param_7);
          break;
        default:
          break;
        case 0x1a:
          FUN_006b1bf0(param_2,param_3,param_4,param_5,param_6,param_7);
          break;
        case 0x1c:
          FUN_006b18a0(param_2,param_3,param_4,param_5,param_6,param_7);
        }
        local_50 = local_50 + -1;
      } while (-1 < local_50);
    }
    puVar3 = local_44;
    if (-1 < (int)local_44) {
      TlsGetValue(DAT_02dad240);
      FUN_00645b20(local_4c,(int)puVar3 * 4,0x18);
    }
  }
  return;
}

