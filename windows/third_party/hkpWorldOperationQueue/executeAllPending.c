// hkpWorldOperationQueue::executeAllPending()  Windows 0x6cd1e0

void __fastcall FUN_006cd1e0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  LPVOID pvVar6;
  int *piVar7;
  int *piVar8;
  uint uVar9;
  uint *puVar10;
  undefined1 uStack_86;
  undefined1 uStack_85;
  uint uStack_84;
  int local_80;
  uint uStack_7c;
  int local_78;
  int local_74;
  uint local_70;
  int iStack_6c;
  int iStack_68;
  int iStack_64;
  uint uStack_60;
  uint uStack_5c;
  uint uStack_58;
  undefined4 uStack_54;
  uint uStack_50;
  uint uStack_4c;
  uint uStack_48;
  undefined4 uStack_44;
  uint uStack_40;
  uint uStack_3c;
  uint uStack_38;
  undefined4 uStack_34;
  uint local_30;
  uint uStack_2c;
  uint uStack_28;
  uint local_24;
  uint local_20;
  
  FUN_00644710();
  local_78 = 0;
  local_74 = 0;
  local_70 = 0x80000000;
  FUN_0064d280(param_1);
  piVar7 = (int *)(*(int *)(param_1 + 0xc) + 0xa0);
  *piVar7 = *piVar7 + 1;
  iVar5 = *(int *)(param_1 + 0x14);
  if (iVar5 != 0) {
    if (1 < iVar5) {
      FUN_006cdbd0(*(undefined4 *)(param_1 + 0x10),0,iVar5 + -1,FUN_006ccac0);
    }
    iVar5 = *(int *)(param_1 + 0x14);
    while (iVar5 != 0) {
      iVar5 = *(int *)(param_1 + 0x14);
      iVar1 = *(int *)(param_1 + 0x10);
      iVar2 = *(int *)(iVar1 + -0x10 + iVar5 * 0x14);
      iVar3 = *(int *)(iVar1 + -0xc + iVar5 * 0x14);
      puVar10 = (uint *)(iVar1 + -0x14 + iVar5 * 0x14);
      local_30 = *puVar10;
      local_24 = puVar10[3];
      local_20 = puVar10[4];
      *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + -1;
      if ((((*(int *)(iVar2 + 8) == *(int *)(param_1 + 0xc)) &&
           (*(int *)(iVar3 + 8) == *(int *)(param_1 + 0xc))) && (*(char *)(iVar2 + 0xe8) != '\x05'))
         && ((*(char *)(iVar3 + 0xe8) != '\x05' && (*(int *)(iVar2 + 200) != *(int *)(iVar3 + 200)))
            )) {
        FUN_006c77a0(*(undefined4 *)(iVar2 + 8),iVar2,iVar3);
      }
      FUN_00644830();
      FUN_00644830();
      iVar5 = *(int *)(param_1 + 0x14);
    }
  }
  if (0 < local_74) {
    puVar10 = (uint *)(local_78 + 4);
    local_80 = local_74;
    do {
      switch((char)puVar10[-1]) {
      case '\x01':
        if (*(int *)(*puVar10 + 8) == 0) {
          FUN_006a5240(*puVar10,puVar10[1]);
        }
        FUN_00644830();
        break;
      case '\x02':
        if (*(int *)(*puVar10 + 8) == *(int *)(param_1 + 0xc)) {
          FUN_006a5390(&uStack_86,*puVar10);
        }
        FUN_00644830();
        break;
      case '\x03':
        if (*(int *)(*puVar10 + 8) == *(int *)(param_1 + 0xc)) {
          FUN_006c7930(*(int *)(param_1 + 0xc),*puVar10);
        }
        FUN_00644830();
        break;
      case '\x04':
        FUN_006af180((char)puVar10[1],*(undefined1 *)((int)puVar10 + 5),
                     *(undefined1 *)((int)puVar10 + 6));
        FUN_00644830();
        break;
      case '\x05':
        (**(code **)(*(int *)*puVar10 + 0xc))(puVar10[1]);
        FUN_00644830();
        FUN_00644830();
        break;
      case '\x06':
        FUN_006a9730(*puVar10,(short)puVar10[1],*(undefined1 *)((int)puVar10 + 6));
        goto LAB_006cd39b;
      case '\a':
        FUN_006a9d80(*puVar10,(short)puVar10[1]);
        goto LAB_006cd39b;
      case '\b':
        uVar9 = *puVar10;
        if (((*(int *)(uVar9 + 8) == 0) &&
            (*(int *)(*(int *)(uVar9 + 0x14) + 8) == *(int *)(param_1 + 0xc))) &&
           (*(int *)(*(int *)(uVar9 + 0x18) + 8) == *(int *)(param_1 + 0xc))) {
          FUN_006ab2f0(uVar9);
        }
        FUN_00644830();
        break;
      case '\t':
        if (*(int *)(*puVar10 + 8) != 0) {
          FUN_006ab450(&uStack_85,*puVar10);
        }
        FUN_00644830();
        break;
      case '\n':
        if (((int *)*puVar10)[2] == 0) {
          iStack_6c = 0;
          iStack_68 = 0;
          iStack_64 = -0x80000000;
          (**(code **)(*(int *)*puVar10 + 0x10))(&iStack_6c);
          iVar5 = 0;
          if (0 < iStack_68) {
            do {
              if (*(int *)(*(int *)(iStack_6c + iVar5 * 4) + 8) != *(int *)(param_1 + 0xc))
              goto LAB_006cd496;
              iVar5 = iVar5 + 1;
            } while (iVar5 < iStack_68);
          }
          FUN_006aa120(*puVar10);
LAB_006cd496:
          iVar5 = iStack_64;
          if (-1 < iStack_64) {
            TlsGetValue(DAT_02dad240);
            FUN_00645b20(iStack_6c,iVar5 * 4,0x18);
          }
        }
        FUN_00644830();
        break;
      case '\v':
        if (*(int *)(*puVar10 + 0xc) != 0) {
          FUN_006ab520(*puVar10);
        }
        FUN_00644830();
        break;
      default:
        break;
      case '\r':
        if (*(int *)(*puVar10 + 8) == 0) {
          FUN_006a67a0(*puVar10);
        }
        FUN_00644830();
        break;
      case '\x0e':
        if (*(int *)(*puVar10 + 8) == *(int *)(param_1 + 0xc)) {
          FUN_006a5470(*puVar10);
        }
        FUN_00644830();
        break;
      case '\x0f':
        FUN_006aa570(*puVar10,(short)puVar10[1]);
        goto LAB_006cd39b;
      case '\x10':
        FUN_006aa8f0(*puVar10,(short)puVar10[1]);
LAB_006cd39b:
        FUN_006449c0(*puVar10,(short)puVar10[1],4);
        uStack_84 = *puVar10;
        uVar9 = puVar10[1];
        TlsGetValue(DAT_02dad240);
        FUN_00645b20(uStack_84,(uint)(ushort)uVar9 * 4,4);
        break;
      case '\x11':
        if (*(int *)(*puVar10 + 8) == *(int *)(param_1 + 0xc)) {
          FUN_006b3fe0(puVar10[1]);
        }
        FUN_00644830();
        puVar4 = (undefined4 *)puVar10[1];
        if (puVar4 != (undefined4 *)0x0) {
          pvVar6 = TlsGetValue(DAT_02dad240);
          if (*(int *)((int)pvVar6 + 0x4c) < *(int *)((int)pvVar6 + 0x34)) {
            *(int *)((int)pvVar6 + 0x4c) = *(int *)((int)pvVar6 + 0x4c) + 1;
            *puVar4 = *(undefined4 *)((int)pvVar6 + 0x48);
            *(undefined4 **)((int)pvVar6 + 0x48) = puVar4;
          }
          else {
            FUN_00645620(2,puVar4,0x28);
          }
        }
        break;
      case '\x12':
        if (*(int *)(*puVar10 + 8) == *(int *)(param_1 + 0xc)) {
          FUN_006a9260(*puVar10,(char)puVar10[1],*(undefined1 *)((int)puVar10 + 5));
        }
        FUN_00644830();
        break;
      case '\x13':
        if ((*(int *)(*puVar10 + 8) == *(int *)(param_1 + 0xc)) &&
           (*(int *)(puVar10[1] + 8) == *(int *)(param_1 + 0xc))) {
          FUN_006a5120(*puVar10,puVar10[1]);
        }
        FUN_00644830();
        FUN_00644830();
        break;
      case '\x14':
        if (*(int *)(*puVar10 + 8) == *(int *)(param_1 + 0xc)) {
          FUN_006a9010(*puVar10,(char)puVar10[1]);
        }
        FUN_00644830();
        break;
      case '\x15':
        FUN_006aaf70(*(undefined1 *)((int)puVar10 + -3),*(undefined1 *)((int)puVar10 + -2));
        break;
      case '\x16':
        FUN_006afb10(*puVar10);
        FUN_00644830();
        break;
      case '\x17':
        uStack_84 = (uint)(ushort)puVar10[1];
        piVar7 = (int *)*puVar10 + (uStack_84 - 1);
        piVar8 = piVar7;
        if ((int *)*puVar10 <= piVar7) {
          do {
            iVar5 = *piVar8;
            if (*(int *)(iVar5 + 8) != *(int *)(param_1 + 0xc)) {
              *piVar8 = *piVar7;
              *piVar7 = iVar5;
              piVar7 = piVar7 + -1;
              uStack_84 = uStack_84 - 1;
            }
            piVar8 = piVar8 + -1;
          } while ((int *)*puVar10 <= piVar8);
        }
        if (uStack_84 != 0) {
          (**(code **)(**(int **)(*(int *)(param_1 + 0xc) + 8) + 0x30))
                    (*puVar10,uStack_84,*(int *)(param_1 + 0xc),*(undefined1 *)((int)puVar10 + 6));
        }
        uVar9 = *puVar10;
        uStack_7c = uVar9 + (uint)(ushort)puVar10[1] * 4;
        if (uVar9 < uStack_7c) {
          do {
            uVar9 = uVar9 + 4;
            FUN_00644830();
          } while (uVar9 < uStack_7c);
        }
        uStack_7c = *puVar10;
        uVar9 = puVar10[1];
        TlsGetValue(DAT_02dad240);
        FUN_00645b20(uStack_7c,(uint)(ushort)uVar9 * 4,4);
        break;
      case '\x18':
        FUN_006afc60(puVar10[1],puVar10[1] + 0x10);
        uVar9 = puVar10[1];
        TlsGetValue(DAT_02dad240);
        FUN_00645b20(uVar9,0x20,4);
        FUN_00644830();
        break;
      case '\x19':
        uStack_60 = puVar10[1];
        uVar9 = *puVar10;
        uStack_5c = puVar10[2];
        uStack_58 = puVar10[3];
        uStack_54 = 0;
        FUN_006a39a0();
        (**(code **)(*(int *)(uVar9 + 0xe0) + 0x40))(&uStack_60);
        FUN_00644830();
        break;
      case '\x1a':
        uStack_50 = puVar10[1];
        uVar9 = *puVar10;
        uStack_4c = puVar10[2];
        uStack_48 = puVar10[3];
        uStack_44 = 0;
        FUN_006a39a0();
        (**(code **)(*(int *)(uVar9 + 0xe0) + 0x44))(&uStack_50);
        FUN_00644830();
        break;
      case '\x1b':
        uStack_40 = puVar10[1];
        uVar9 = *puVar10;
        uStack_3c = puVar10[2];
        uStack_38 = puVar10[3];
        uStack_34 = 0;
        FUN_006a39a0();
        (**(code **)(*(int *)(uVar9 + 0xe0) + 0x4c))(&uStack_40);
        FUN_00644830();
        break;
      case '\x1c':
        uVar9 = puVar10[1];
        uStack_7c = uVar9 + 0x10;
        uStack_84 = *puVar10;
        FUN_006a39a0();
        (**(code **)(*(int *)(uStack_84 + 0xe0) + 0x50))(uStack_7c,uVar9);
        uVar9 = puVar10[1];
        TlsGetValue(DAT_02dad240);
        FUN_00645b20(uVar9,0x20,4);
        FUN_00644830();
        break;
      case '\x1d':
        local_30 = puVar10[1];
        uVar9 = *puVar10;
        uStack_2c = puVar10[2];
        uStack_28 = puVar10[3];
        local_24 = 0;
        FUN_006a39a0();
        (**(code **)(*(int *)(uVar9 + 0xe0) + 0x54))(&local_30);
        FUN_00644830();
        break;
      case ' ':
        FUN_006a7c10(*puVar10);
        uVar9 = *puVar10;
        TlsGetValue(DAT_02dad240);
        FUN_00645b20(uVar9,0x20,4);
        break;
      case '!':
        FUN_006a39a0();
        FUN_00644830();
        break;
      case '\"':
        if (*(int *)(*puVar10 + 8) == *(int *)(param_1 + 0xc)) {
          FUN_006a3a10();
        }
        FUN_00644830();
        break;
      case '#':
        FUN_007424d0(puVar10[1],(char)puVar10[2]);
        FUN_00644830();
        FUN_00644830();
        break;
      case '$':
        (**(code **)(*(int *)*puVar10 + 0xc))(puVar10[1]);
        FUN_00644830();
      }
      if (*(int *)(param_1 + 4) != 0) {
        FUN_006cd1e0();
      }
      puVar10 = puVar10 + 5;
      local_80 = local_80 + -1;
    } while (local_80 != 0);
  }
  FUN_0064d280(param_1);
  *(undefined4 *)(param_1 + 4) = 0;
  piVar7 = (int *)(*(int *)(param_1 + 0xc) + 0xa0);
  *piVar7 = *piVar7 + -1;
  FUN_00644760();
  uVar9 = local_70;
  if (-1 < (int)local_70) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(local_78,((uVar9 & 0x3fffffff) + uVar9 * 4) * 4,0x18);
  }
  return;
}

