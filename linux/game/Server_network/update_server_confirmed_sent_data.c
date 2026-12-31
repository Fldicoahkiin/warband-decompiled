// Server_network::update_server_confirmed_sent_data(Network_player&, unsigned int const*, int const&)  Linux 0xea8230

/* Server_network::update_server_confirmed_sent_data(Network_player&, unsigned int const*, int
   const&) */

void __thiscall
Server_network::update_server_confirmed_sent_data
          (Server_network *this,Network_player *param_1,uint *param_2,int *param_3)

{
  undefined8 *puVar1;
  uint uVar2;
  uint uVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  Packet_contents_rec *pPVar6;
  long lVar7;
  uint uVar8;
  ulong *puVar9;
  size_t __n;
  int iVar10;
  Packet_contents_rec *pPVar11;
  ulong *puVar12;
  long lVar13;
  ulong *puVar14;
  undefined8 *__dest;
  ulong uVar15;
  ulong *puVar16;
  int iVar17;
  uint uVar18;
  undefined8 *puVar19;
  long in_FS_OFFSET;
  byte bVar20;
  Packet_contents_rec *local_48;
  long local_40;
  
  bVar20 = 0;
  uVar18 = 0;
  iVar10 = 0;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  iVar17 = *param_3;
  while (uVar5 = basic_game._33436_4_, iVar10 < iVar17) {
    puVar19 = *(undefined8 **)(param_1 + 0xf460);
    if ((uint)((long)puVar19 - *(long *)(param_1 + 0xf458) >> 3) <= uVar18) break;
    __dest = (undefined8 *)(*(long *)(param_1 + 0xf458) + (long)(int)uVar18 * 8);
    pPVar11 = (Packet_contents_rec *)*__dest;
    uVar2 = *(uint *)pPVar11;
    if (param_2[iVar10] < uVar2) {
      iVar10 = iVar10 + 1;
    }
    else if (uVar2 < param_2[iVar10]) {
      uVar18 = uVar18 + 1;
    }
    else {
      if ((((*(long *)(param_1 + 0xf338) - *(long *)(param_1 + 0xf330) >> 3) * -0x70a3d70a3d70a3d7
            != 0) &&
          (lVar13 = *(long *)(param_1 + 0xf318),
          (*(long *)(param_1 + 0xf320) - lVar13 >> 2) * -0x3333333333333333 != 0)) &&
         (uVar3 = *(uint *)(pPVar11 + 0x14), 0 < (int)uVar3)) {
        pPVar6 = pPVar11 + 0x404;
        do {
          lVar7 = *(long *)(param_1 + (long)(int)*(uint *)(pPVar6 + -4) * 0x18 + 0xf330) +
                  (long)(int)*(uint *)pPVar6 * 200;
          uVar8 = uVar2;
          if (uVar2 <= *(uint *)(lVar7 + 4)) {
            uVar8 = *(uint *)(lVar7 + 4);
          }
          *(uint *)(lVar7 + 4) = uVar8;
          if ((int)*(uint *)pPVar6 % (int)uVar5 == 0) {
            uVar4 = *(undefined8 *)(pPVar6 + 0xc);
            puVar1 = (undefined8 *)(lVar13 + (long)((int)*(uint *)pPVar6 / (int)uVar5) * 0x14);
            *puVar1 = *(undefined8 *)(pPVar6 + 4);
            puVar1[1] = uVar4;
          }
          pPVar6 = pPVar6 + 0x18;
        } while (pPVar6 != pPVar11 + (ulong)(uVar3 - 1) * 0x18 + 0x41c);
      }
      if (0 < (int)*(uint *)(pPVar11 + 0x10)) {
        iVar17 = 0;
        do {
          puVar14 = *(ulong **)(param_1 + 0xf410);
          puVar9 = *(ulong **)(param_1 + 0xf408);
          lVar13 = ((long)puVar14 - (long)puVar9 >> 3) * -0xed7303b5cc0ed73;
          if (lVar13 != 0) {
            uVar15 = (ulong)*(uint *)(pPVar11 + (long)iVar17 * 4 + 0x18);
            if (uVar15 <= *puVar9) {
              if (uVar15 != *puVar9) {
                lVar7 = 0;
                do {
                  puVar9 = puVar9 + 0x45;
                  if ((lVar13 + -1 == lVar7) || (*puVar9 < uVar15)) goto LAB_00ea83c0;
                  lVar7 = lVar7 + 1;
                } while (uVar15 != *puVar9);
              }
              puVar12 = puVar9 + 0x45;
              if ((puVar12 != puVar14) &&
                 (lVar13 = ((long)puVar14 - (long)puVar12 >> 3) * -0xed7303b5cc0ed73, 0 < lVar13)) {
                do {
                  puVar16 = puVar12 + 0x45;
                  puVar14 = puVar12 + -0x45;
                  for (lVar7 = 0x45; lVar7 != 0; lVar7 = lVar7 + -1) {
                    *puVar14 = *puVar12;
                    puVar12 = puVar12 + (ulong)bVar20 * -2 + 1;
                    puVar14 = puVar14 + (ulong)bVar20 * -2 + 1;
                  }
                  puVar12 = puVar16;
                } while (puVar16 != puVar9 + (lVar13 + 1) * 0x45);
                puVar14 = *(ulong **)(param_1 + 0xf410);
              }
              *(ulong **)(param_1 + 0xf410) = puVar14 + -0x45;
            }
          }
LAB_00ea83c0:
          __dest = (undefined8 *)((long)(int)uVar18 * 8 + *(long *)(param_1 + 0xf458));
          iVar17 = iVar17 + 1;
          pPVar11 = (Packet_contents_rec *)*__dest;
        } while (iVar17 < (int)*(uint *)(pPVar11 + 0x10));
        puVar19 = *(undefined8 **)(param_1 + 0xf460);
      }
      puVar1 = __dest + 1;
      __n = 0;
      local_48 = pPVar11;
      if ((puVar1 != puVar19) && (__n = (long)puVar19 - (long)puVar1, (long)__n >> 3 != 0)) {
        __dest = memmove(__dest,puVar1,__n);
        __n = *(long *)(param_1 + 0xf460) - (long)puVar1;
      }
      puVar19 = *(undefined8 **)(param_1 + 0xf448);
      *(size_t *)(param_1 + 0xf460) = __n + (long)__dest;
      if (puVar19 == *(undefined8 **)(param_1 + 0xf450)) {
        std::vector<Packet_contents_rec*,std::allocator<Packet_contents_rec*>>::
        _M_emplace_back_aux<Packet_contents_rec*const&>
                  ((vector<Packet_contents_rec*,std::allocator<Packet_contents_rec*>> *)
                   (param_1 + 0xf440),&local_48);
      }
      else {
        lVar13 = 0;
        if (puVar19 != (undefined8 *)0x0) {
          *puVar19 = local_48;
          lVar13 = *(long *)(param_1 + 0xf448);
        }
        *(long *)(param_1 + 0xf448) = lVar13 + 8;
      }
      iVar10 = iVar10 + 1;
      iVar17 = *param_3;
    }
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

