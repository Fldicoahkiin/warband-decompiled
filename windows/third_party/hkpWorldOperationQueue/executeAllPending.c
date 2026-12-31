// hkpWorldOperationQueue::executeAllPending()  Windows 0x6cd1e0

void __fastcall FUN_006cd1e0(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  LPVOID pvVar6;
  int *piVar7;
  undefined4 *puVar8;
  uint *puVar9;
  undefined1 uStack_86;
  undefined1 uStack_85;
  undefined4 *puStack_84;
  int local_80;
  undefined4 *puStack_7c;
  undefined4 *local_78;
  int local_74;
  uint local_70;
  undefined4 *puStack_6c;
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
  local_78 = (undefined4 *)0x0;
  local_74 = 0;
  local_70 = 0x80000000;
  FUN_0064d280(param_1);
  piVar5 = (int *)(*(int *)(param_1 + 0xc) + 0xa0);
  *piVar5 = *piVar5 + 1;
  iVar4 = *(int *)(param_1 + 0x14);
  if (iVar4 != 0) {
    if (1 < iVar4) {
      FUN_006cdbd0(*(undefined4 *)(param_1 + 0x10),0,iVar4 + -1,FUN_006ccac0);
    }
    iVar4 = *(int *)(param_1 + 0x14);
    while (iVar4 != 0) {
      iVar4 = *(int *)(param_1 + 0x14);
      iVar1 = *(int *)(param_1 + 0x10);
      puVar8 = *(undefined4 **)(iVar1 + -0x10 + iVar4 * 0x14);
      puVar2 = *(undefined4 **)(iVar1 + -0xc + iVar4 * 0x14);
      puVar9 = (uint *)(iVar1 + -0x14 + iVar4 * 0x14);
      local_30 = *puVar9;
      local_24 = puVar9[3];
      local_20 = puVar9[4];
      *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + -1;
      if ((((puVar8[2] == *(int *)(param_1 + 0xc)) && (puVar2[2] == *(int *)(param_1 + 0xc))) &&
          (*(char *)(puVar8 + 0x3a) != '\x05')) &&
         ((*(char *)(puVar2 + 0x3a) != '\x05' && (puVar8[0x32] != puVar2[0x32])))) {
        FUN_006c77a0(puVar8[2],puVar8,puVar2);
      }
      FUN_00644830(puVar8);
      FUN_00644830(puVar2);
      iVar4 = *(int *)(param_1 + 0x14);
    }
  }
  if (0 < local_74) {
    puVar9 = local_78 + 1;
    local_80 = local_74;
    do {
      switch((char)puVar9[-1]) {
      case '\x01':
        if (*(int *)(*puVar9 + 8) == 0) {
          FUN_006a5240(*puVar9,puVar9[1]);
        }
        FUN_00644830((undefined4 *)*puVar9);
        break;
      case '\x02':
        if ((void *)((int *)*puVar9)[2] == *(void **)(param_1 + 0xc)) {
          FUN_006a5390(*(void **)(param_1 + 0xc),&uStack_86,(int *)*puVar9);
        }
        FUN_00644830((undefined4 *)*puVar9);
        break;
      case '\x03':
        if (*(int *)(*puVar9 + 8) == *(int *)(param_1 + 0xc)) {
          FUN_006c7930(*(int *)(param_1 + 0xc),*puVar9);
        }
        FUN_00644830((undefined4 *)*puVar9);
        break;
      case '\x04':
        FUN_006af180((char)puVar9[1],*(undefined1 *)((int)puVar9 + 5),
                     *(undefined1 *)((int)puVar9 + 6));
        FUN_00644830((undefined4 *)*puVar9);
        break;
      case '\x05':
        (**(code **)(*(int *)*puVar9 + 0xc))(puVar9[1]);
        FUN_00644830((undefined4 *)*puVar9);
        FUN_00644830((undefined4 *)puVar9[1]);
        break;
      case '\x06':
        FUN_006a9730(*puVar9,(short)puVar9[1],*(undefined1 *)((int)puVar9 + 6));
        goto LAB_006cd39b;
      case '\a':
        FUN_006a9d80(*puVar9,(short)puVar9[1]);
        goto LAB_006cd39b;
      case '\b':
        uVar3 = *puVar9;
        if (((*(int *)(uVar3 + 8) == 0) &&
            (*(int *)(*(int *)(uVar3 + 0x14) + 8) == *(int *)(param_1 + 0xc))) &&
           (*(int *)(*(int *)(uVar3 + 0x18) + 8) == *(int *)(param_1 + 0xc))) {
          FUN_006ab2f0(uVar3);
        }
        FUN_00644830((undefined4 *)*puVar9);
        break;
      case '\t':
        if (*(int *)(*puVar9 + 8) != 0) {
          FUN_006ab450(&uStack_85,*puVar9);
        }
        FUN_00644830((undefined4 *)*puVar9);
        break;
      case '\n':
        if (((int *)*puVar9)[2] == 0) {
          puStack_6c = (undefined4 *)0x0;
          iStack_68 = 0;
          iStack_64 = -0x80000000;
          (**(code **)(*(int *)*puVar9 + 0x10))(&puStack_6c);
          iVar4 = 0;
          if (0 < iStack_68) {
            do {
              if (*(int *)(puStack_6c[iVar4] + 8) != *(int *)(param_1 + 0xc)) goto LAB_006cd496;
              iVar4 = iVar4 + 1;
            } while (iVar4 < iStack_68);
          }
          FUN_006aa120(*puVar9);
LAB_006cd496:
          iVar4 = iStack_64;
          if (-1 < iStack_64) {
            pvVar6 = TlsGetValue(DAT_02dad240);
            FUN_00645b20(pvVar6,puStack_6c,iVar4 * 4,0x18);
          }
        }
        FUN_00644830((undefined4 *)*puVar9);
        break;
      case '\v':
        if (*(int *)(*puVar9 + 0xc) != 0) {
          FUN_006ab520(*puVar9);
        }
        FUN_00644830((undefined4 *)*puVar9);
        break;
      default:
        break;
      case '\r':
        if (*(int *)(*puVar9 + 8) == 0) {
          FUN_006a67a0(*puVar9);
        }
        FUN_00644830((undefined4 *)*puVar9);
        break;
      case '\x0e':
        if (*(int *)(*puVar9 + 8) == *(int *)(param_1 + 0xc)) {
          FUN_006a5470(*puVar9);
        }
        FUN_00644830((undefined4 *)*puVar9);
        break;
      case '\x0f':
        FUN_006aa570(*puVar9,(short)puVar9[1]);
        goto LAB_006cd39b;
      case '\x10':
        FUN_006aa8f0(*puVar9,(short)puVar9[1]);
LAB_006cd39b:
        FUN_006449c0(*puVar9,(short)puVar9[1],4);
        puStack_84 = (undefined4 *)*puVar9;
        uVar3 = puVar9[1];
        pvVar6 = TlsGetValue(DAT_02dad240);
        FUN_00645b20(pvVar6,puStack_84,(uint)(ushort)uVar3 * 4,4);
        break;
      case '\x11':
        if (*(int *)(*puVar9 + 8) == *(int *)(param_1 + 0xc)) {
          FUN_006b3fe0(puVar9[1]);
        }
        FUN_00644830((undefined4 *)*puVar9);
        puVar8 = (undefined4 *)puVar9[1];
        if (puVar8 != (undefined4 *)0x0) {
          pvVar6 = TlsGetValue(DAT_02dad240);
          if (*(int *)((int)pvVar6 + 0x4c) < *(int *)((int)pvVar6 + 0x34)) {
            *(int *)((int)pvVar6 + 0x4c) = *(int *)((int)pvVar6 + 0x4c) + 1;
            *puVar8 = *(undefined4 *)((int)pvVar6 + 0x48);
            *(undefined4 **)((int)pvVar6 + 0x48) = puVar8;
          }
          else {
            FUN_00645620(2,puVar8,0x28);
          }
        }
        break;
      case '\x12':
        if (*(int *)(*puVar9 + 8) == *(int *)(param_1 + 0xc)) {
          FUN_006a9260(*puVar9,(char)puVar9[1],*(undefined1 *)((int)puVar9 + 5));
        }
        FUN_00644830((undefined4 *)*puVar9);
        break;
      case '\x13':
        if ((*(int *)(*puVar9 + 8) == *(int *)(param_1 + 0xc)) &&
           (*(int *)(puVar9[1] + 8) == *(int *)(param_1 + 0xc))) {
          FUN_006a5120(*puVar9,puVar9[1]);
        }
        FUN_00644830((undefined4 *)*puVar9);
        FUN_00644830((undefined4 *)puVar9[1]);
        break;
      case '\x14':
        if (*(int *)(*puVar9 + 8) == *(int *)(param_1 + 0xc)) {
          FUN_006a9010(*puVar9,(char)puVar9[1]);
        }
        FUN_00644830((undefined4 *)*puVar9);
        break;
      case '\x15':
        FUN_006aaf70(*(undefined1 *)((int)puVar9 + -3),*(undefined1 *)((int)puVar9 + -2));
        break;
      case '\x16':
        FUN_006afb10(*puVar9);
        FUN_00644830((undefined4 *)*puVar9);
        break;
      case '\x17':
        puStack_84 = (undefined4 *)(uint)(ushort)puVar9[1];
        piVar5 = (int *)*puVar9 + ((int)puStack_84 - 1);
        piVar7 = piVar5;
        if ((int *)*puVar9 <= piVar5) {
          do {
            iVar4 = *piVar7;
            if (*(int *)(iVar4 + 8) != *(int *)(param_1 + 0xc)) {
              *piVar7 = *piVar5;
              *piVar5 = iVar4;
              piVar5 = piVar5 + -1;
              puStack_84 = (undefined4 *)((int)puStack_84 - 1);
            }
            piVar7 = piVar7 + -1;
          } while ((int *)*puVar9 <= piVar7);
        }
        if (puStack_84 != (undefined4 *)0x0) {
          (**(code **)(**(int **)(*(int *)(param_1 + 0xc) + 8) + 0x30))
                    (*puVar9,puStack_84,*(int *)(param_1 + 0xc),*(undefined1 *)((int)puVar9 + 6));
        }
        puVar8 = (undefined4 *)*puVar9;
        puStack_7c = puVar8 + (ushort)puVar9[1];
        if (puVar8 < puStack_7c) {
          do {
            puVar2 = (undefined4 *)*puVar8;
            puVar8 = puVar8 + 1;
            FUN_00644830(puVar2);
          } while (puVar8 < puStack_7c);
        }
        puStack_7c = (undefined4 *)*puVar9;
        uVar3 = puVar9[1];
        pvVar6 = TlsGetValue(DAT_02dad240);
        FUN_00645b20(pvVar6,puStack_7c,(uint)(ushort)uVar3 * 4,4);
        break;
      case '\x18':
        FUN_006afc60(puVar9[1],puVar9[1] + 0x10);
        puVar8 = (undefined4 *)puVar9[1];
        pvVar6 = TlsGetValue(DAT_02dad240);
        FUN_00645b20(pvVar6,puVar8,0x20,4);
        FUN_00644830((undefined4 *)*puVar9);
        break;
      case '\x19':
        uStack_60 = puVar9[1];
        uVar3 = *puVar9;
        uStack_5c = puVar9[2];
        uStack_58 = puVar9[3];
        uStack_54 = 0;
        FUN_006a39a0();
        (**(code **)(*(int *)(uVar3 + 0xe0) + 0x40))(&uStack_60);
        FUN_00644830((undefined4 *)*puVar9);
        break;
      case '\x1a':
        uStack_50 = puVar9[1];
        uVar3 = *puVar9;
        uStack_4c = puVar9[2];
        uStack_48 = puVar9[3];
        uStack_44 = 0;
        FUN_006a39a0();
        (**(code **)(*(int *)(uVar3 + 0xe0) + 0x44))(&uStack_50);
        FUN_00644830((undefined4 *)*puVar9);
        break;
      case '\x1b':
        uStack_40 = puVar9[1];
        uVar3 = *puVar9;
        uStack_3c = puVar9[2];
        uStack_38 = puVar9[3];
        uStack_34 = 0;
        FUN_006a39a0();
        (**(code **)(*(int *)(uVar3 + 0xe0) + 0x4c))(&uStack_40);
        FUN_00644830((undefined4 *)*puVar9);
        break;
      case '\x1c':
        uVar3 = puVar9[1];
        puStack_7c = (undefined4 *)(uVar3 + 0x10);
        puStack_84 = (undefined4 *)*puVar9;
        FUN_006a39a0();
        (**(code **)(puStack_84[0x38] + 0x50))(puStack_7c,uVar3);
        puVar8 = (undefined4 *)puVar9[1];
        pvVar6 = TlsGetValue(DAT_02dad240);
        FUN_00645b20(pvVar6,puVar8,0x20,4);
        FUN_00644830((undefined4 *)*puVar9);
        break;
      case '\x1d':
        local_30 = puVar9[1];
        uVar3 = *puVar9;
        uStack_2c = puVar9[2];
        uStack_28 = puVar9[3];
        local_24 = 0;
        FUN_006a39a0();
        (**(code **)(*(int *)(uVar3 + 0xe0) + 0x54))(&local_30);
        FUN_00644830((undefined4 *)*puVar9);
        break;
      case ' ':
        FUN_006a7c10(*puVar9);
        puVar8 = (undefined4 *)*puVar9;
        pvVar6 = TlsGetValue(DAT_02dad240);
        FUN_00645b20(pvVar6,puVar8,0x20,4);
        break;
      case '!':
        FUN_006a39a0();
        FUN_00644830((undefined4 *)*puVar9);
        break;
      case '\"':
        if (*(int *)(*puVar9 + 8) == *(int *)(param_1 + 0xc)) {
          FUN_006a3a10();
        }
        FUN_00644830((undefined4 *)*puVar9);
        break;
      case '#':
        FUN_007424d0(puVar9[1],(char)puVar9[2]);
        FUN_00644830((undefined4 *)*puVar9);
        FUN_00644830((undefined4 *)puVar9[1]);
        break;
      case '$':
        (**(code **)(*(int *)*puVar9 + 0xc))(puVar9[1]);
        FUN_00644830((undefined4 *)*puVar9);
      }
      if (*(int *)(param_1 + 4) != 0) {
        FUN_006cd1e0();
      }
      puVar9 = puVar9 + 5;
      local_80 = local_80 + -1;
    } while (local_80 != 0);
  }
  FUN_0064d280(param_1);
  *(undefined4 *)(param_1 + 4) = 0;
  piVar5 = (int *)(*(int *)(param_1 + 0xc) + 0xa0);
  *piVar5 = *piVar5 + -1;
  FUN_00644760();
  uVar3 = local_70;
  if (-1 < (int)local_70) {
    pvVar6 = TlsGetValue(DAT_02dad240);
    FUN_00645b20(pvVar6,local_78,((uVar3 & 0x3fffffff) + uVar3 * 4) * 4,0x18);
  }
  return;
}

