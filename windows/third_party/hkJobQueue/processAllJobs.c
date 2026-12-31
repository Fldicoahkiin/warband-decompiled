// hkJobQueue::processAllJobs(bool)  Windows 0x759c30

int __fastcall FUN_00759c30(int param_1)

{
  undefined8 uVar1;
  int iVar2;
  LPVOID pvVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  byte local_90;
  byte local_8f;
  
  iVar2 = FUN_00759c10(&local_90,0);
  if (iVar2 == 0) {
    do {
      switch(local_8f) {
      case 0:
        pvVar3 = TlsGetValue(DAT_02dad244);
        puVar5 = *(undefined4 **)((int)pvVar3 + 4);
        if (puVar5 < *(undefined4 **)((int)pvVar3 + 0xc)) {
          *puVar5 = "TtPhysics";
          uVar1 = rdtsc();
          uVar4 = (undefined4)uVar1;
LAB_00759e0f:
          puVar5[1] = uVar4;
          *(undefined4 **)((int)pvVar3 + 4) = puVar5 + 3;
        }
        break;
      case 1:
        pvVar3 = TlsGetValue(DAT_02dad244);
        puVar5 = *(undefined4 **)((int)pvVar3 + 4);
        if (puVar5 < *(undefined4 **)((int)pvVar3 + 0xc)) {
          *puVar5 = "TtPhysics";
          uVar1 = rdtsc();
          uVar4 = (undefined4)uVar1;
          goto LAB_00759e0f;
        }
        break;
      case 2:
        pvVar3 = TlsGetValue(DAT_02dad244);
        puVar5 = *(undefined4 **)((int)pvVar3 + 4);
        if (puVar5 < *(undefined4 **)((int)pvVar3 + 0xc)) {
          *puVar5 = "TtCollision Query";
          uVar1 = rdtsc();
          uVar4 = (undefined4)uVar1;
          goto LAB_00759e0f;
        }
        break;
      case 3:
        pvVar3 = TlsGetValue(DAT_02dad244);
        puVar5 = *(undefined4 **)((int)pvVar3 + 4);
        if (puVar5 < *(undefined4 **)((int)pvVar3 + 0xc)) {
          *puVar5 = "TtRayCast Query";
          uVar1 = rdtsc();
          uVar4 = (undefined4)uVar1;
          goto LAB_00759e0f;
        }
        break;
      case 4:
        pvVar3 = TlsGetValue(DAT_02dad244);
        puVar5 = *(undefined4 **)((int)pvVar3 + 4);
        if (puVar5 < *(undefined4 **)((int)pvVar3 + 0xc)) {
          *puVar5 = "TtAnimation";
          uVar1 = rdtsc();
          uVar4 = (undefined4)uVar1;
          goto LAB_00759e0f;
        }
        break;
      case 5:
        pvVar3 = TlsGetValue(DAT_02dad244);
        puVar5 = *(undefined4 **)((int)pvVar3 + 4);
        if (puVar5 < *(undefined4 **)((int)pvVar3 + 0xc)) {
          *puVar5 = "TtBehavior";
          uVar1 = rdtsc();
          uVar4 = (undefined4)uVar1;
          goto LAB_00759e0f;
        }
        break;
      case 6:
        pvVar3 = TlsGetValue(DAT_02dad244);
        puVar5 = *(undefined4 **)((int)pvVar3 + 4);
        if (puVar5 < *(undefined4 **)((int)pvVar3 + 0xc)) {
          *puVar5 = "TtCloth";
          uVar1 = rdtsc();
          uVar4 = (undefined4)uVar1;
          goto LAB_00759e0f;
        }
        break;
      case 7:
        pvVar3 = TlsGetValue(DAT_02dad244);
        puVar5 = *(undefined4 **)((int)pvVar3 + 4);
        if (puVar5 < *(undefined4 **)((int)pvVar3 + 0xc)) {
          *puVar5 = "TtPathfinding";
          uVar1 = rdtsc();
          uVar4 = (undefined4)uVar1;
          goto LAB_00759e0f;
        }
        break;
      case 8:
        pvVar3 = TlsGetValue(DAT_02dad244);
        puVar5 = *(undefined4 **)((int)pvVar3 + 4);
        if (puVar5 < *(undefined4 **)((int)pvVar3 + 0xc)) {
          *puVar5 = "TtUserJob";
          uVar1 = rdtsc();
          uVar4 = (undefined4)uVar1;
          goto LAB_00759e0f;
        }
        break;
      default:
        pvVar3 = TlsGetValue(DAT_02dad244);
        puVar5 = *(undefined4 **)((int)pvVar3 + 4);
        if (puVar5 < *(undefined4 **)((int)pvVar3 + 0xc)) {
          *puVar5 = "TtUnknownJobs";
          uVar1 = rdtsc();
          uVar4 = (undefined4)uVar1;
          goto LAB_00759e0f;
        }
      }
      iVar2 = (**(code **)(*(int *)((uint)local_8f * 0x10 + 0xec + param_1) + (uint)local_90 * 4))
                        (param_1,&local_90);
      pvVar3 = TlsGetValue(DAT_02dad244);
      puVar5 = *(undefined4 **)((int)pvVar3 + 4);
      if (puVar5 < *(undefined4 **)((int)pvVar3 + 0xc)) {
        *puVar5 = &DAT_0083b1d0;
        uVar1 = rdtsc();
        puVar5[1] = (int)uVar1;
        *(undefined4 **)((int)pvVar3 + 4) = puVar5 + 3;
      }
    } while (iVar2 == 0);
  }
  return iVar2;
}

