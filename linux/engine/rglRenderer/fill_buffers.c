// rglRenderer::fill_buffers(unsigned int const&, bool&)  Linux 0xe2e2d0

/* rglRenderer::fill_buffers(unsigned int const&, bool&) */

undefined8 rglRenderer::fill_buffers(uint *param_1,bool *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  char cVar3;
  undefined4 uVar4;
  long lVar5;
  long lVar6;
  undefined8 *puVar7;
  bool bVar8;
  bool bVar9;
  void *pvVar10;
  ulong uVar11;
  long lVar12;
  char cVar13;
  long lVar14;
  int iVar15;
  long lVar16;
  char cVar17;
  ulong uVar18;
  int iVar19;
  long lVar20;
  long lVar21;
  uint uVar22;
  uint uVar23;
  long *plVar24;
  uint *puVar25;
  long in_FS_OFFSET;
  int local_84;
  ulong local_80;
  uint local_78;
  uint *local_70;
  uint *local_60;
  uint local_4c;
  uint local_44;
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if (*(long *)(param_1 + 10) == 0) {
    pvVar10 = operator_new__(0x1060000);
    *(void **)(param_1 + 10) = pvVar10;
  }
  if (*(int *)param_2 != 0) {
    local_4c = 0;
    local_60 = param_1 + 0xc6;
    local_70 = local_60;
    do {
      local_80 = 0;
      if (*(long *)(local_70 + 2) - *(long *)local_70 >> 3 != 0) {
        do {
          lVar5 = *(long *)(*(long *)local_70 + local_80 * 8);
          lVar20 = *(long *)(lVar5 + 0x940);
          if (*(char *)(lVar20 + 0x230) == '\0') {
            lVar14 = *(long *)(lVar20 + 0xb0);
            if ((*(char *)(lVar14 + 0x2ec) != '\0') ||
               (*(int *)(lVar14 + 0x2e8) != *(int *)(lVar14 + 0x2e4))) {
              cVar3 = *(char *)(lVar14 + 0x230);
              lVar20 = lVar14;
              while (cVar3 == '\0') {
                lVar20 = *(long *)(lVar20 + 0xb0);
                cVar3 = *(char *)(lVar20 + 0x230);
              }
              goto LAB_00e2e3c0;
            }
          }
          else if ((*(char *)(lVar20 + 0x2ec) != '\0') ||
                  (*(int *)(lVar20 + 0x2e4) != *(int *)(lVar20 + 0x2e8))) {
            lVar14 = lVar20;
LAB_00e2e3c0:
            uVar11 = *(long *)(lVar20 + 0x220) - *(long *)(lVar20 + 0x218) >> 1;
            if (*(int *)(lVar14 + 0x2f4) == 0) {
LAB_00e2e432:
              (*__glewGenBuffers)(1,&local_44);
              DXUtil_Trace("-fill_buffers- Generated new index buffer %d\n",(ulong)local_44);
              cVar3 = *(char *)(lVar14 + 0x230);
              *(uint *)(lVar14 + 0x2f4) = local_44;
              lVar20 = lVar14;
              while (cVar3 == '\0') {
                lVar20 = *(long *)(lVar20 + 0xb0);
                cVar3 = *(char *)(lVar20 + 0x230);
              }
              *(int *)(lVar14 + 0x2f8) =
                   (int)(*(long *)(lVar20 + 0x220) - *(long *)(lVar20 + 0x218) >> 1);
            }
            else if ((*(uint *)(lVar14 + 0x2f8) < (uint)uVar11) || (*(int *)(lVar14 + 0x2e8) != 1))
            {
              DXUtil_Trace("-fill_buffers- Deleting index buffer %d\n");
              (*__glewDeleteBuffers)(1,lVar14 + 0x2f4);
              *(undefined4 *)(lVar14 + 0x2f4) = 0;
              goto LAB_00e2e432;
            }
            DXUtil_Trace("-fill_buffers- Binding index buffer %d\n");
            (*__glewBindBuffer)(0x8893,*(undefined4 *)(lVar14 + 0x2f4));
            lVar20 = *(long *)(param_1 + 10);
            cVar3 = *(char *)(lVar14 + 0x230);
            lVar16 = lVar14;
            while (cVar3 == '\0') {
              lVar16 = *(long *)(lVar16 + 0xb0);
              cVar3 = *(char *)(lVar16 + 0x230);
            }
            lVar6 = *(long *)(lVar16 + 0x220);
            lVar16 = *(long *)(lVar16 + 0x218);
            if ((lVar6 - lVar16 >> 1) * -0x5555555555555555 != 0) {
              do {
                lVar12 = 0;
                do {
                  *(undefined2 *)(lVar20 + lVar12) = *(undefined2 *)(lVar16 + lVar12);
                  lVar12 = lVar12 + 2;
                } while (lVar12 != 6);
                lVar16 = lVar16 + 6;
                lVar20 = lVar20 + 6;
              } while (lVar16 != lVar6);
            }
            lVar20 = (uVar11 & 0xffffffff) * 2;
            (*__glewBufferData)(0x8893,lVar20);
            DXUtil_Trace("-fill_buffers- Buffer data on ib with size %d\n",lVar20);
            lVar20 = *(long *)(lVar5 + 0x940);
            *(undefined1 *)(lVar14 + 0x2ec) = 0;
            *(undefined4 *)(lVar14 + 0x2e8) = *(undefined4 *)(lVar14 + 0x2e4);
          }
          if (*(char *)(lVar20 + 0x231) == '\0') {
            lVar14 = *(long *)(lVar20 + 0xb0);
            if ((*(char *)(lVar14 + 0x2cc) == '\0') &&
               (*(int *)(lVar14 + 0x2c8) == *(int *)(lVar14 + 0x2c4))) goto LAB_00e2ef67;
LAB_00e2e5c6:
            cVar3 = *(char *)(lVar14 + 0x231);
            lVar20 = lVar14;
            while (cVar3 == '\0') {
              lVar20 = *(long *)(lVar20 + 0xb0);
              cVar3 = *(char *)(lVar20 + 0x231);
            }
LAB_00e2e5e8:
            local_78 = (int)(*(long *)(lVar20 + 0x1c0) - *(long *)(lVar20 + 0x1b8) >> 3) *
                       0x38e38e39;
            if (*(int *)(lVar14 + 0x2d0) == 0) {
LAB_00e2e65b:
              (*__glewGenBuffers)(1,&local_44);
              DXUtil_Trace("-fill_buffers- Generated vertex buffer %d\n",(ulong)local_44);
              cVar3 = *(char *)(lVar14 + 0x231);
              *(uint *)(lVar14 + 0x2d0) = local_44;
              lVar20 = lVar14;
              while (cVar3 == '\0') {
                lVar20 = *(long *)(lVar20 + 0xb0);
                cVar3 = *(char *)(lVar20 + 0x231);
              }
              *(int *)(lVar14 + 0x2d8) =
                   (int)(*(long *)(lVar20 + 0x1c0) - *(long *)(lVar20 + 0x1b8) >> 3) * 0x38e38e39;
            }
            else if ((*(uint *)(lVar14 + 0x2d8) < local_78) || (*(int *)(lVar14 + 0x2c8) != 1)) {
              DXUtil_Trace("-fill_buffers- Deleting vertex buffer %d\n");
              (*__glewDeleteBuffers)(1,lVar14 + 0x2d0);
              *(undefined4 *)(lVar14 + 0x2d0) = 0;
              goto LAB_00e2e65b;
            }
            DXUtil_Trace("-fill_buffers- Binding vertex buffer %d\n");
            (*__glewBindBuffer)();
            uVar23 = *(uint *)(*(long *)(*(long *)(*(long *)(lVar5 + 0x940) + 0x150) + 0x168) + 0xac
                              );
            if ((uVar23 & 0x20000000) == 0) {
LAB_00e2ef10:
              uVar22 = 0x2000053;
              local_84 = 0x28;
            }
            else {
              if ((int)uVar23 < 0) {
                bVar8 = true;
                local_84 = 0x24;
                uVar23 = -(uint)((uVar23 & 0x40000000) == 0);
                uVar22 = (uVar23 & 0xffffff00) + 0x2001113;
                bVar9 = true;
                if ((uVar23 & 0x100) == 0) goto LAB_00e2e746;
              }
              else {
                if ((uVar23 & 0x40000000) == 0) goto LAB_00e2ef10;
                uVar22 = 0x2000153;
                local_84 = 0x28;
                bVar9 = false;
LAB_00e2e746:
                bVar8 = bVar9;
                local_84 = local_84 + 0x18;
              }
              iVar15 = local_84 + 0x20;
              if (!bVar8) {
                iVar15 = local_84;
              }
              local_84 = iVar15;
            }
            lVar5 = *(long *)(param_1 + 10);
            uVar23 = *(uint *)(*(long *)(*(long *)(lVar14 + 0x150) + 0x168) + 0x324);
            cVar3 = *(char *)(lVar14 + 0x231);
            lVar20 = lVar14;
            lVar16 = lVar14;
            if (cVar3 == '\0') {
              do {
                lVar20 = *(long *)(lVar20 + 0xb0);
              } while (*(char *)(lVar20 + 0x231) == '\0');
              do {
                lVar16 = *(long *)(lVar16 + 0xb0);
              } while (*(char *)(lVar16 + 0x231) == '\0');
            }
            lVar6 = *(long *)(lVar20 + 0x1b8);
            uVar11 = (*(long *)(lVar20 + 0x1c0) - lVar6 >> 3) * -0x71c71c71c71c71c7;
            if (uVar11 != 0) {
              lVar20 = *(long *)(lVar16 + 0x1e8);
              iVar15 = 0;
              uVar18 = 0;
              do {
                lVar21 = (long)iVar15 * 4;
                lVar16 = lVar6 + uVar18 * 0x48;
                lVar12 = lVar20 + (ulong)*(ushort *)(lVar16 + 0x38) * 0x18;
                *(undefined4 *)(lVar5 + (long)iVar15 * 4) = *(undefined4 *)(lVar12 + 0xc);
                *(undefined4 *)(lVar5 + 4 + lVar21) = *(undefined4 *)(lVar12 + 0x10);
                *(undefined4 *)(lVar5 + 8 + lVar21) = *(undefined4 *)(lVar12 + 0x14);
                *(undefined4 *)(lVar5 + 0xc + lVar21) = *(undefined4 *)(lVar16 + 0x24);
                *(undefined4 *)(lVar5 + 0x10 + lVar21) = *(undefined4 *)(lVar16 + 0x28);
                *(undefined4 *)(lVar5 + 0x14 + lVar21) = *(undefined4 *)(lVar16 + 0x2c);
                if ((uVar23 & 0x1f) == 0x18) {
                  *(undefined4 *)(lVar5 + 0x18 + lVar21) = *(undefined4 *)(lVar16 + 0x40);
                }
                else {
                  *(undefined4 *)(lVar5 + 0x18 + lVar21) = *(undefined4 *)(lVar16 + 0x3c);
                }
                iVar19 = iVar15 + 7;
                if ((uVar22 & 0x40) != 0) {
                  *(undefined4 *)(lVar5 + 0x1c + lVar21) = *(undefined4 *)(lVar16 + 0x44);
                  iVar19 = iVar15 + 8;
                }
                *(undefined4 *)(lVar5 + (long)iVar19 * 4) = *(undefined4 *)(lVar16 + 0x30);
                lVar12 = (long)iVar19 * 4;
                iVar15 = iVar19 + 2;
                *(undefined4 *)(lVar5 + 4 + lVar12) = *(undefined4 *)(lVar16 + 0x34);
                if ((uVar22 & 0x100) != 0) {
                  iVar15 = iVar19 + 8;
                  *(undefined4 *)(lVar5 + 8 + lVar12) = *(undefined4 *)(lVar16 + 0xc);
                  *(undefined4 *)(lVar5 + 0xc + lVar12) = *(undefined4 *)(lVar16 + 0x10);
                  *(undefined4 *)(lVar5 + 0x10 + lVar12) = *(undefined4 *)(lVar16 + 0x14);
                  *(undefined4 *)(lVar5 + 0x14 + lVar12) = *(undefined4 *)(lVar16 + 0x18);
                  *(undefined4 *)(lVar5 + 0x18 + lVar12) = *(undefined4 *)(lVar16 + 0x1c);
                  *(undefined4 *)(lVar5 + 0x1c + lVar12) = *(undefined4 *)(lVar16 + 0x20);
                }
                lVar16 = lVar14;
                cVar13 = cVar3;
                if ((uVar22 & 0x1000) != 0) {
                  while (cVar13 == '\0') {
                    plVar24 = (long *)(lVar16 + 0xb0);
                    lVar16 = *plVar24;
                    cVar13 = *(char *)(*plVar24 + 0x231);
                  }
                  lVar21 = (long)iVar15;
                  lVar12 = lVar21 * 4;
                  iVar15 = iVar15 + 8;
                  puVar1 = (undefined4 *)(*(long *)(lVar16 + 0x1d0) + uVar18 * 0x14);
                  *(undefined4 *)(lVar5 + lVar21 * 4) = *puVar1;
                  *(undefined4 *)(lVar5 + 4 + lVar12) = puVar1[1];
                  *(undefined4 *)(lVar5 + 8 + lVar12) = puVar1[2];
                  *(undefined4 *)(lVar5 + 0xc + lVar12) = puVar1[3];
                  *(float *)(lVar5 + 0x10 + lVar12) = (float)(int)*(char *)(puVar1 + 4);
                  *(float *)(lVar5 + 0x14 + lVar12) = (float)(int)*(char *)((long)puVar1 + 0x11);
                  *(float *)(lVar5 + 0x18 + lVar12) = (float)(int)*(char *)((long)puVar1 + 0x12);
                  *(float *)(lVar5 + 0x1c + lVar12) = (float)(int)*(char *)((long)puVar1 + 0x13);
                }
                uVar18 = (ulong)((int)uVar18 + 1);
              } while (uVar18 < uVar11);
            }
            (*__glewBufferData)(0x8892,local_84 * local_78);
            DXUtil_Trace("-fill_buffers- Buffer data on vb with size %d\n",
                         (ulong)(local_84 * local_78));
            *(undefined1 *)(lVar14 + 0x2cc) = 0;
            *(undefined4 *)(lVar14 + 0x2c8) = *(undefined4 *)(lVar14 + 0x2c4);
            *(undefined4 *)(lVar14 + 0x2c0) = *(undefined4 *)(lVar14 + 700);
          }
          else {
            lVar14 = lVar20;
            if ((*(char *)(lVar20 + 0x2cc) != '\0') ||
               (*(int *)(lVar20 + 0x2c4) != *(int *)(lVar20 + 0x2c8))) goto LAB_00e2e5e8;
LAB_00e2ef67:
            if (*(int *)(lVar14 + 0x2c0) != *(int *)(lVar14 + 700)) goto LAB_00e2e5c6;
          }
          local_80 = local_80 + 1;
        } while (local_80 < (ulong)(*(long *)(local_70 + 2) - *(long *)local_70 >> 3));
      }
      local_4c = local_4c + 1;
      local_70 = local_70 + 200;
      uVar23 = *(uint *)param_2;
    } while (local_4c < uVar23);
    if (uVar23 != 0) {
      uVar22 = 0;
      do {
        if ((local_60[-0xf] & 1) == 0) {
          if (*(long *)(local_60 + 2) - *(long *)local_60 >> 3 != 0) {
            uVar11 = 0;
            do {
              (**(code **)(**(long **)(*(long *)(*(long *)local_60 + uVar11 * 8) + 0x940) + 0x18))()
              ;
              uVar11 = (ulong)((int)uVar11 + 1);
            } while (uVar11 < (ulong)(*(long *)(local_60 + 2) - *(long *)local_60 >> 3));
          }
          lVar5 = *(long *)(local_60 + 2);
          lVar20 = *(long *)local_60;
          lVar14 = lVar5 - lVar20 >> 3;
          if (0 < lVar14) {
            do {
              pvVar10 = ::operator_new(lVar14 * 8,(nothrow_t *)&std::nothrow);
              if (pvVar10 != (void *)0x0) {
                    /* try { // try from 00e2eb25 to 00e2eb29 has its CatchHandler @ 00e2eff3 */
                std::
                __stable_sort_adaptive<__gnu_cxx::__normal_iterator<rglRender_rec**,std::vector<rglRender_rec*,std::allocator<rglRender_rec*>>>,rglRender_rec**,long,__gnu_cxx::__ops::_Iter_comp_iter<bool(*)(rglRender_rec_const*,rglRender_rec_const*)>>
                          (lVar20,lVar5,pvVar10,lVar14,rgl_compare_meshes_to_render);
                goto LAB_00e2eb2a;
              }
              lVar14 = lVar14 >> 1;
            } while (lVar14 != 0);
          }
                    /* try { // try from 00e2f01b to 00e2f01f has its CatchHandler @ 00e2f040 */
          std::
          __inplace_stable_sort<__gnu_cxx::__normal_iterator<rglRender_rec**,std::vector<rglRender_rec*,std::allocator<rglRender_rec*>>>,__gnu_cxx::__ops::_Iter_comp_iter<bool(*)(rglRender_rec_const*,rglRender_rec_const*)>>
                    (lVar20,lVar5,rgl_compare_meshes_to_render);
          pvVar10 = (void *)0x0;
LAB_00e2eb2a:
          ::operator_delete(pvVar10,(nothrow_t *)&std::nothrow);
          uVar23 = *(uint *)param_2;
        }
        uVar22 = uVar22 + 1;
        local_60 = local_60 + 200;
      } while (uVar22 < uVar23);
      if (uVar23 != 0) {
        uVar23 = 0;
        do {
          puVar25 = param_1 + 200;
          plVar24 = *(long **)(param_1 + 0xc6);
          if (plVar24 != *(long **)puVar25) {
            do {
              puVar7 = (undefined8 *)*plVar24;
              lVar5 = puVar7[0x128];
              uVar2 = *(undefined4 *)(lVar5 + 0x3c4);
              cVar3 = *(char *)(lVar5 + 0x230);
              *puVar7 = *(undefined8 *)(lVar5 + 0xb0);
              puVar7[1] = *(undefined8 *)(lVar5 + 0x150);
              *(undefined4 *)(puVar7 + 2) = *(undefined4 *)(lVar5 + 0x158);
              *(undefined4 *)((long)puVar7 + 0x14) = *(undefined4 *)(lVar5 + 0x15c);
              *(undefined1 *)(puVar7 + 3) = *(undefined1 *)(lVar5 + 0x160);
              *(undefined4 *)((long)puVar7 + 0x1c) = *(undefined4 *)(lVar5 + 0x164);
              uVar4 = *(undefined4 *)(lVar5 + 0x168);
              *(undefined4 *)((long)puVar7 + 0x24) = uVar2;
              *(undefined4 *)(puVar7 + 5) = *(undefined4 *)(lVar5 + 0x16c);
              *(undefined4 *)(puVar7 + 4) = uVar4;
              *(undefined4 *)((long)puVar7 + 0x2c) = *(undefined4 *)(lVar5 + 0x170);
              *(undefined1 *)(puVar7 + 6) = *(undefined1 *)(lVar5 + 0x174);
              lVar20 = lVar5;
              if (cVar3 == '\0') {
                lVar20 = *(long *)(lVar5 + 0xb0);
              }
              lVar14 = lVar5;
              if (*(char *)(lVar5 + 0x231) == '\0') {
                lVar14 = *(long *)(lVar5 + 0xb0);
              }
              *(undefined4 *)(puVar7 + 7) = *(undefined4 *)(lVar14 + 700);
              *(undefined4 *)((long)puVar7 + 0x3c) = *(undefined4 *)(lVar14 + 0x2c4);
              uVar2 = *(undefined4 *)(lVar14 + 0x2d4);
              *(undefined4 *)(puVar7 + 8) = *(undefined4 *)(lVar14 + 0x2d0);
              *(undefined4 *)((long)puVar7 + 0x44) = uVar2;
              *(undefined4 *)(puVar7 + 9) = *(undefined4 *)(lVar20 + 0x2dc);
              *(undefined4 *)((long)puVar7 + 0x4c) = *(undefined4 *)(lVar20 + 0x2e4);
              uVar2 = *(undefined4 *)(lVar20 + 0x2f4);
              *(undefined4 *)(puVar7 + 10) = *(undefined4 *)(lVar20 + 0x2f0);
              *(undefined4 *)((long)puVar7 + 0x54) = uVar2;
              *(undefined4 *)((long)puVar7 + 0x34) = *(undefined4 *)(lVar5 + 0x2b8);
              puVar7[0xb] = *(undefined8 *)(lVar5 + 0x2fc);
              puVar7[0xc] = *(undefined8 *)(lVar5 + 0x304);
              puVar7[0xd] = *(undefined8 *)(lVar5 + 0x30c);
              puVar7[0xe] = *(undefined8 *)(lVar5 + 0x314);
              puVar7[0xf] = *(undefined8 *)(lVar5 + 0x31c);
              puVar7[0x10] = *(undefined8 *)(lVar5 + 0x324);
              puVar7[0x11] = *(undefined8 *)(lVar5 + 0x32c);
              puVar7[0x12] = *(undefined8 *)(lVar5 + 0x334);
              puVar7[0x13] = *(undefined8 *)(lVar5 + 0x33c);
              puVar7[0x14] = *(undefined8 *)(lVar5 + 0x344);
              puVar7[0x15] = *(undefined8 *)(lVar5 + 0x34c);
              puVar7[0x16] = *(undefined8 *)(lVar5 + 0x354);
              puVar7[0x17] = *(undefined8 *)(lVar5 + 0x35c);
              puVar7[0x18] = *(undefined8 *)(lVar5 + 0x364);
              puVar7[0x19] = *(undefined8 *)(lVar5 + 0x36c);
              puVar7[0x1a] = *(undefined8 *)(lVar5 + 0x374);
              puVar7[0x1b] = *(undefined8 *)(lVar5 + 0x178);
              puVar7[0x1c] = *(undefined8 *)(lVar5 + 0x180);
              puVar7[0x1d] = *(undefined8 *)(lVar5 + 0x188);
              puVar7[0x1e] = *(undefined8 *)(lVar5 + 400);
              puVar7[0x1f] = *(undefined8 *)(lVar5 + 0x198);
              puVar7[0x20] = *(undefined8 *)(lVar5 + 0x1a0);
              puVar7[0x21] = *(undefined8 *)(lVar5 + 0x1a8);
              cVar13 = *(char *)(lVar5 + 0x231);
              puVar7[0x22] = *(undefined8 *)(lVar5 + 0x1b0);
              lVar20 = lVar5;
              cVar3 = cVar13;
              while (cVar3 == '\0') {
                lVar20 = *(long *)(lVar20 + 0xb0);
                cVar3 = *(char *)(lVar20 + 0x231);
              }
              cVar17 = *(char *)(lVar5 + 0x230);
              *(int *)(puVar7 + 0x125) =
                   (int)(*(long *)(lVar20 + 0x1c0) - *(long *)(lVar20 + 0x1b8) >> 3) * 0x38e38e39;
              lVar20 = lVar5;
              cVar3 = cVar17;
              while (cVar3 == '\0') {
                lVar20 = *(long *)(lVar20 + 0xb0);
                cVar3 = *(char *)(lVar20 + 0x230);
              }
              pvVar10 = *(void **)(lVar5 + 0x388);
              *(int *)((long)puVar7 + 0x92c) =
                   (int)(*(long *)(lVar20 + 0x220) - *(long *)(lVar20 + 0x218) >> 1);
              iVar15 = *(int *)(lVar5 + 0x390);
              *(int *)(puVar7 + 0x23) = iVar15;
              if (pvVar10 == (void *)0x0) {
                puVar7[0x24] = 0;
              }
              else {
                pvVar10 = memcpy(puVar7 + 0x25,pvVar10,(long)iVar15 << 6);
                cVar17 = *(char *)(lVar5 + 0x230);
                cVar13 = *(char *)(lVar5 + 0x231);
                puVar7[0x24] = pvVar10;
              }
              lVar20 = *plVar24;
              uVar2 = *(undefined4 *)(lVar5 + 600);
              *(char *)(puVar7 + 0x126) = cVar17;
              *(char *)((long)puVar7 + 0x931) = cVar13;
              *(undefined4 *)((long)puVar7 + 0x934) = uVar2;
              plVar24 = plVar24 + 1;
              *(long *)(lVar20 + 0x938) = lVar20;
            } while (*(long **)puVar25 != plVar24);
          }
          uVar23 = uVar23 + 1;
          param_1 = puVar25;
        } while (uVar23 < *(uint *)param_2);
      }
    }
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return 1;
}

