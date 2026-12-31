// FUN_1007b7820  macOS 0x1007b7820

void FUN_1007b7820(undefined4 param_1,long param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  undefined2 *puVar1;
  ushort *puVar2;
  long lVar3;
  uint uVar4;
  undefined1 *local_c0;
  uint local_b8;
  uint uStack_b4;
  undefined1 local_b0 [128];
  
  if (*(long *)(*(long *)(param_2 + 0x38) + 0x20) != 0) {
    local_c0 = local_b0;
    local_b8 = 0;
    uStack_b4 = 0x80000010;
    puVar2 = *(ushort **)(*(long *)(param_2 + 0x38) + 0x20);
    if (0x1e < *puVar2) {
      do {
        if (local_b8 == (uStack_b4 & 0x3fffffff)) {
          FUN_1007fb310(&DAT_103b87f60,&local_c0,8);
        }
        *(ushort **)(local_c0 + (long)(int)local_b8 * 8) = puVar2;
        local_b8 = local_b8 + 1;
        puVar2 = *(ushort **)(puVar2 + 0xc);
      } while (0x1e < *puVar2);
      if (0 < (int)local_b8) {
        lVar3 = (long)(int)local_b8 * 8;
        uVar4 = local_b8;
        do {
          lVar3 = lVar3 + -8;
          puVar1 = *(undefined2 **)(local_c0 + lVar3);
          switch(*puVar1) {
          case 0x1f:
            FUN_1007d27b0(param_1,puVar1,param_3,param_4,param_5,param_6,param_7);
            break;
          case 0x20:
            FUN_1007d2450(param_1,puVar1,param_3,param_4,param_5,param_6,param_7);
            break;
          case 0x22:
            FUN_1007d2a00(param_1,puVar1,param_3,param_4,param_5,param_6,param_7);
            break;
          case 0x24:
            FUN_1007d25e0(param_1,puVar1,param_3,param_4,param_5,param_6,param_7);
          }
          uVar4 = uVar4 - 1;
        } while (0 < (int)uVar4);
      }
      local_b8 = 0;
      if (-1 < (int)uStack_b4) {
        (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_c0,uStack_b4 << 3);
      }
    }
  }
  return;
}

