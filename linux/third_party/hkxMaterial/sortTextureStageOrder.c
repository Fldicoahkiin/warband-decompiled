// hkxMaterial::sortTextureStageOrder()  Linux 0x1346a60

/* hkxMaterial::sortTextureStageOrder() */

ulong __thiscall hkxMaterial::sortTextureStageOrder(hkxMaterial *this)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  long **pplVar4;
  long *plVar5;
  long *plVar6;
  ulong uVar7;
  long **pplVar8;
  ulong uVar9;
  long **pplVar10;
  uint uVar11;
  ulong uVar12;
  bool bVar13;
  long *local_48;
  int local_40;
  uint local_3c;
  
  uVar1 = *(uint *)(this + 0x30);
  uVar7 = (ulong)uVar1;
  pplVar4 = *(long ***)(this + 0x28);
  if (0 < (int)uVar1) {
    uVar9 = 0;
    pplVar10 = pplVar4;
    do {
      local_48 = *pplVar10;
      uVar7 = uVar9 & 0xffffffff;
      if ((local_48 != (long *)0x0) && (*(short *)((long)local_48 + 10) != 0)) {
        do {
          uVar11 = *(uint *)(local_48 + 1);
          LOCK();
          bVar13 = uVar11 == *(uint *)(local_48 + 1);
          if (bVar13) {
            *(uint *)(local_48 + 1) = uVar11 + 1 & 0xffff | uVar11 & 0xffff0000;
          }
          UNLOCK();
        } while (!bVar13);
        local_48 = *pplVar10;
      }
      local_40 = *(int *)(pplVar10 + 1);
      local_3c = *(uint *)((long)pplVar10 + 0xc);
      pplVar8 = pplVar10;
      if ((int)uVar9 != 0) {
        pplVar8 = pplVar10 + -1;
        uVar12 = uVar9;
        do {
          iVar2 = *(int *)((long)pplVar8 + (uVar9 * -0x10 - (long)pplVar4) + 8 +
                          (long)(pplVar10 + -1));
          if ((iVar2 <= local_40) &&
             ((local_40 != iVar2 || (*(int *)((long)pplVar8 + 4) <= (int)local_3c)))) {
            pplVar8 = pplVar4 + uVar12 * 2;
            goto LAB_01346b41;
          }
          if (pplVar8 + -1 != pplVar8 + 1) {
            plVar6 = pplVar8[-1];
            if ((plVar6 != (long *)0x0) && (*(short *)((long)plVar6 + 10) != 0)) {
              do {
                uVar11 = *(uint *)(plVar6 + 1);
                LOCK();
                bVar13 = uVar11 == *(uint *)(plVar6 + 1);
                if (bVar13) {
                  *(uint *)(plVar6 + 1) = uVar11 + 1 & 0xffff | uVar11 & 0xffff0000;
                }
                UNLOCK();
              } while (!bVar13);
            }
            plVar5 = pplVar8[1];
            if ((plVar5 != (long *)0x0) && (*(short *)((long)plVar5 + 10) != 0)) {
              do {
                uVar11 = *(uint *)(plVar5 + 1);
                LOCK();
                bVar13 = uVar11 == *(uint *)(plVar5 + 1);
                if (bVar13) {
                  *(uint *)(plVar5 + 1) = uVar11 - 1 & 0xffff | uVar11 & 0xffff0000;
                }
                UNLOCK();
              } while (!bVar13);
              if ((short)(uVar11 - 1) == 0) {
                (**(code **)(*plVar5 + 0x20))();
              }
            }
            pplVar8[1] = plVar6;
          }
          uVar12 = uVar12 - 1;
          *(undefined4 *)(pplVar8 + 2) = *(undefined4 *)pplVar8;
          *(undefined4 *)((long)pplVar8 + 0x14) = *(undefined4 *)((long)pplVar8 + 4);
          pplVar8 = pplVar8 + -2;
          uVar11 = (int)uVar7 - 1;
          uVar7 = (ulong)uVar11;
        } while (uVar11 != 0);
        pplVar8 = pplVar4;
      }
LAB_01346b41:
      plVar6 = local_48;
      if (pplVar8 != &local_48) {
        if ((local_48 != (long *)0x0) && (*(short *)((long)local_48 + 10) != 0)) {
          do {
            uVar11 = *(uint *)(local_48 + 1);
            LOCK();
            bVar13 = uVar11 == *(uint *)(local_48 + 1);
            if (bVar13) {
              *(uint *)(local_48 + 1) = uVar11 + 1 & 0xffff | uVar11 & 0xffff0000;
            }
            UNLOCK();
          } while (!bVar13);
        }
        plVar5 = *pplVar8;
        if ((plVar5 != (long *)0x0) && (*(short *)((long)plVar5 + 10) != 0)) {
          do {
            uVar11 = *(uint *)(plVar5 + 1);
            LOCK();
            bVar13 = uVar11 == *(uint *)(plVar5 + 1);
            if (bVar13) {
              *(uint *)(plVar5 + 1) = uVar11 - 1 & 0xffff | uVar11 & 0xffff0000;
            }
            UNLOCK();
          } while (!bVar13);
          if ((short)(uVar11 - 1) == 0) {
            (**(code **)(*plVar5 + 0x20))();
          }
        }
        *pplVar8 = plVar6;
      }
      *(int *)(pplVar8 + 1) = local_40;
      uVar7 = (ulong)local_3c;
      *(uint *)((long)pplVar8 + 0xc) = local_3c;
      if ((local_48 != (long *)0x0) && (*(short *)((long)local_48 + 10) != 0)) {
        do {
          uVar3 = *(uint *)(local_48 + 1);
          LOCK();
          uVar11 = *(uint *)(local_48 + 1);
          bVar13 = uVar3 == uVar11;
          if (bVar13) {
            *(uint *)(local_48 + 1) = uVar3 - 1 & 0xffff | uVar3 & 0xffff0000;
            uVar11 = uVar3;
          }
          uVar7 = (ulong)uVar11;
          UNLOCK();
        } while (!bVar13);
        if ((short)(uVar3 - 1) == 0) {
          uVar7 = (**(code **)(*local_48 + 0x20))(local_48);
        }
      }
      uVar9 = uVar9 + 1;
      pplVar10 = pplVar10 + 2;
    } while ((int)uVar9 < (int)uVar1);
  }
  return uVar7;
}

