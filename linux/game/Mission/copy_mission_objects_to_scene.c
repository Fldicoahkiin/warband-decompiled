// Mission::copy_mission_objects_to_scene()  Linux 0xf26d40

/* Mission::copy_mission_objects_to_scene() */

void __thiscall Mission::copy_mission_objects_to_scene(Mission *this)

{
  Mission_object MVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  void *__dest;
  uint uVar9;
  uint uVar10;
  Mission_object *pMVar11;
  long lVar12;
  long lVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  long lVar16;
  ulong uVar17;
  size_t __n;
  
  uVar9 = *(uint *)(this + 0xd990);
  lVar16 = (long)*(int *)(this + 0xc85c) * 0x8328 + *(long *)(cur_game + 0x14208);
  if (0 < (int)uVar9) {
    uVar10 = 0;
    iVar2 = *(int *)(**(long **)(this + 0xd9b0) + 8);
    while (iVar2 == 0) {
      uVar10 = uVar10 + 1;
      if (uVar10 == uVar9) goto LAB_00f26e39;
      iVar2 = *(int *)((ulong)(uVar10 & 0xf) * 0x2b8 + (*(long **)(this + 0xd9b0))[uVar10 >> 4] + 8)
      ;
    }
    while ((int)uVar10 < (int)uVar9) {
      lVar13 = (ulong)(uVar10 & 0xf) * 0x2b8 +
               *(long *)(*(long *)(this + 0xd9b0) + (ulong)(uVar10 >> 4) * 8);
      if ((*(int *)(lVar13 + 0x14) == 0) && (-1 < *(int *)(lVar13 + 0x18))) {
        lVar12 = (long)*(int *)(lVar13 + 0x18) * 0x2b8 + *(long *)(lVar16 + 0x3d0);
        *(undefined4 *)(lVar13 + 0x1b8) = *(undefined4 *)(lVar12 + 0x1b8);
        rglString::operator=((rglString *)(lVar13 + 0x1c0),(rglString *)(lVar12 + 0x1c0));
        uVar9 = *(uint *)(this + 0xd990);
      }
      uVar10 = uVar10 + 1;
      if ((int)uVar10 < (int)uVar9) {
        while (*(int *)((ulong)(uVar10 & 0xf) * 0x2b8 +
                        *(long *)(*(long *)(this + 0xd9b0) + (ulong)(uVar10 >> 4) * 8) + 8) == 0) {
          uVar10 = uVar10 + 1;
          if (uVar10 == uVar9) goto LAB_00f26e39;
        }
      }
    }
  }
LAB_00f26e39:
  puVar5 = *(undefined8 **)(lVar16 + 0x3d8);
  puVar6 = *(undefined8 **)(lVar16 + 0x3d0);
  if (((long)puVar5 - (long)puVar6 >> 3) * 0x66fd0eb66fd0eb67 != 0) {
    if (puVar6 != puVar5) {
      puVar14 = puVar6;
      do {
        puVar15 = puVar14 + 0x57;
        (**(code **)*puVar14)(puVar14);
        puVar14 = puVar15;
      } while (puVar5 != puVar15);
      uVar9 = *(uint *)(this + 0xd990);
    }
    *(undefined8 **)(lVar16 + 0x3d8) = puVar6;
  }
  if (0 < (int)uVar9) {
    uVar10 = 0;
    iVar2 = *(int *)(**(long **)(this + 0xd9b0) + 8);
    while (iVar2 == 0) {
      uVar10 = uVar10 + 1;
      if (uVar10 == uVar9) {
        return;
      }
      iVar2 = *(int *)((ulong)(uVar10 & 0xf) * 0x2b8 + (*(long **)(this + 0xd9b0))[uVar10 >> 4] + 8)
      ;
    }
    while ((int)uVar10 < (int)uVar9) {
      pMVar11 = (Mission_object *)
                ((ulong)(uVar10 & 0xf) * 0x2b8 +
                *(long *)(*(long *)(this + 0xd9b0) + (ulong)(uVar10 >> 4) * 8));
      if (*(int *)(pMVar11 + 0x14) == 0) {
        puVar5 = *(undefined8 **)(lVar16 + 0x3d8);
        if (puVar5 == *(undefined8 **)(lVar16 + 0x3e0)) {
          std::vector<Mission_object,std::allocator<Mission_object>>::
          _M_emplace_back_aux<Mission_object_const&>
                    ((vector<Mission_object,std::allocator<Mission_object>> *)(lVar16 + 0x3d0),
                     pMVar11);
          lVar13 = *(long *)(lVar16 + 0x3d8);
          uVar9 = *(uint *)(this + 0xd990);
        }
        else {
          lVar13 = 0;
          if (puVar5 != (undefined8 *)0x0) {
            *(undefined4 *)(puVar5 + 1) = *(undefined4 *)(pMVar11 + 8);
            *(undefined4 *)((long)puVar5 + 0xc) = *(undefined4 *)(pMVar11 + 0xc);
            uVar3 = *(undefined4 *)(pMVar11 + 0x10);
            *puVar5 = &PTR__Mission_object_0141f360;
            *(undefined4 *)((long)puVar5 + 0x14) = 0;
            *(undefined4 *)(puVar5 + 2) = uVar3;
            *(undefined4 *)(puVar5 + 3) = *(undefined4 *)(pMVar11 + 0x18);
            *(undefined8 *)((long)puVar5 + 0x1c) = *(undefined8 *)(pMVar11 + 0x1c);
            *(undefined8 *)((long)puVar5 + 0x24) = *(undefined8 *)(pMVar11 + 0x24);
            *(undefined8 *)((long)puVar5 + 0x2c) = *(undefined8 *)(pMVar11 + 0x2c);
            *(undefined8 *)((long)puVar5 + 0x34) = *(undefined8 *)(pMVar11 + 0x34);
            *(undefined8 *)((long)puVar5 + 0x3c) = *(undefined8 *)(pMVar11 + 0x3c);
            *(undefined8 *)((long)puVar5 + 0x44) = *(undefined8 *)(pMVar11 + 0x44);
            *(undefined8 *)((long)puVar5 + 0x4c) = *(undefined8 *)(pMVar11 + 0x4c);
            *(undefined8 *)((long)puVar5 + 0x54) = *(undefined8 *)(pMVar11 + 0x54);
            *(undefined8 *)((long)puVar5 + 0x5c) = *(undefined8 *)(pMVar11 + 0x5c);
            *(undefined8 *)((long)puVar5 + 100) = *(undefined8 *)(pMVar11 + 100);
            *(undefined8 *)((long)puVar5 + 0x6c) = *(undefined8 *)(pMVar11 + 0x6c);
            *(undefined8 *)((long)puVar5 + 0x74) = *(undefined8 *)(pMVar11 + 0x74);
            *(undefined8 *)((long)puVar5 + 0x7c) = *(undefined8 *)(pMVar11 + 0x7c);
            *(undefined8 *)((long)puVar5 + 0x84) = *(undefined8 *)(pMVar11 + 0x84);
            *(undefined8 *)((long)puVar5 + 0x8c) = *(undefined8 *)(pMVar11 + 0x8c);
            *(undefined8 *)((long)puVar5 + 0x94) = *(undefined8 *)(pMVar11 + 0x94);
            *(undefined8 *)((long)puVar5 + 0x9c) = *(undefined8 *)(pMVar11 + 0x9c);
            *(undefined8 *)((long)puVar5 + 0xa4) = *(undefined8 *)(pMVar11 + 0xa4);
            *(undefined8 *)((long)puVar5 + 0xac) = *(undefined8 *)(pMVar11 + 0xac);
            *(undefined8 *)((long)puVar5 + 0xb4) = *(undefined8 *)(pMVar11 + 0xb4);
            *(undefined8 *)((long)puVar5 + 0xbc) = *(undefined8 *)(pMVar11 + 0xbc);
            *(undefined8 *)((long)puVar5 + 0xc4) = *(undefined8 *)(pMVar11 + 0xc4);
            *(undefined8 *)((long)puVar5 + 0xcc) = *(undefined8 *)(pMVar11 + 0xcc);
            *(undefined8 *)((long)puVar5 + 0xd4) = *(undefined8 *)(pMVar11 + 0xd4);
            *(undefined8 *)((long)puVar5 + 0xdc) = *(undefined8 *)(pMVar11 + 0xdc);
            *(undefined8 *)((long)puVar5 + 0xe4) = *(undefined8 *)(pMVar11 + 0xe4);
            *(undefined8 *)((long)puVar5 + 0xec) = *(undefined8 *)(pMVar11 + 0xec);
            *(undefined8 *)((long)puVar5 + 0xf4) = *(undefined8 *)(pMVar11 + 0xf4);
            *(undefined8 *)((long)puVar5 + 0xfc) = *(undefined8 *)(pMVar11 + 0xfc);
            *(undefined8 *)((long)puVar5 + 0x104) = *(undefined8 *)(pMVar11 + 0x104);
            *(undefined8 *)((long)puVar5 + 0x10c) = *(undefined8 *)(pMVar11 + 0x10c);
            *(undefined8 *)((long)puVar5 + 0x114) = *(undefined8 *)(pMVar11 + 0x114);
            *(undefined8 *)((long)puVar5 + 0x11c) = *(undefined8 *)(pMVar11 + 0x11c);
            *(undefined8 *)((long)puVar5 + 0x124) = *(undefined8 *)(pMVar11 + 0x124);
            *(undefined8 *)((long)puVar5 + 300) = *(undefined8 *)(pMVar11 + 300);
            *(undefined8 *)((long)puVar5 + 0x134) = *(undefined8 *)(pMVar11 + 0x134);
            *(undefined8 *)((long)puVar5 + 0x13c) = *(undefined8 *)(pMVar11 + 0x13c);
            *(undefined8 *)((long)puVar5 + 0x144) = *(undefined8 *)(pMVar11 + 0x144);
            *(undefined8 *)((long)puVar5 + 0x14c) = *(undefined8 *)(pMVar11 + 0x14c);
            *(undefined8 *)((long)puVar5 + 0x154) = *(undefined8 *)(pMVar11 + 0x154);
            uVar7 = *(undefined8 *)(pMVar11 + 0x164);
            *(undefined8 *)((long)puVar5 + 0x15c) = *(undefined8 *)(pMVar11 + 0x15c);
            uVar3 = *(undefined4 *)(pMVar11 + 0x16c);
            *(undefined8 *)((long)puVar5 + 0x164) = uVar7;
            *(undefined4 *)((long)puVar5 + 0x16c) = uVar3;
            uVar7 = *(undefined8 *)(pMVar11 + 0x178);
            uVar8 = *(undefined8 *)(pMVar11 + 0x180);
            *(undefined4 *)(puVar5 + 0x2e) = *(undefined4 *)(pMVar11 + 0x170);
            *(undefined4 *)(puVar5 + 0x31) = *(undefined4 *)(pMVar11 + 0x188);
            puVar5[0x2f] = uVar7;
            MVar1 = pMVar11[0x194];
            uVar3 = *(undefined4 *)(pMVar11 + 0x18c);
            puVar5[0x30] = uVar8;
            *(undefined4 *)((long)puVar5 + 0x18c) = uVar3;
            uVar7 = *(undefined8 *)(pMVar11 + 0x1a8);
            uVar3 = *(undefined4 *)(pMVar11 + 400);
            *(Mission_object *)((long)puVar5 + 0x194) = MVar1;
            *(undefined4 *)(puVar5 + 0x32) = uVar3;
            uVar8 = *(undefined8 *)(pMVar11 + 0x1a0);
            *(undefined4 *)(puVar5 + 0x33) = *(undefined4 *)(pMVar11 + 0x198);
            uVar3 = *(undefined4 *)(pMVar11 + 0x19c);
            puVar5[0x35] = uVar7;
            puVar5[0x34] = uVar8;
            *(undefined4 *)((long)puVar5 + 0x19c) = uVar3;
            uVar3 = *(undefined4 *)(pMVar11 + 0x1b4);
            *(undefined4 *)(puVar5 + 0x36) = *(undefined4 *)(pMVar11 + 0x1b0);
            *(undefined4 *)((long)puVar5 + 0x1b4) = uVar3;
            *(undefined4 *)(puVar5 + 0x37) = *(undefined4 *)(pMVar11 + 0x1b8);
            rglString::rglString((rglString *)(puVar5 + 0x38),(rglString *)(pMVar11 + 0x1c0));
            uVar3 = *(undefined4 *)(pMVar11 + 0x260);
            uVar7 = *(undefined8 *)(pMVar11 + 0x290);
            __dest = (void *)0x0;
            *(undefined4 *)(puVar5 + 0x4b) = *(undefined4 *)(pMVar11 + 600);
            uVar4 = *(undefined4 *)(pMVar11 + 0x25c);
            *(undefined4 *)(puVar5 + 0x4c) = uVar3;
            *(undefined4 *)((long)puVar5 + 0x264) = *(undefined4 *)(pMVar11 + 0x264);
            *(undefined4 *)((long)puVar5 + 0x25c) = uVar4;
            uVar8 = *(undefined8 *)(pMVar11 + 0x268);
            *(undefined4 *)(puVar5 + 0x4e) = *(undefined4 *)(pMVar11 + 0x270);
            puVar5[0x4d] = uVar8;
            uVar3 = *(undefined4 *)(pMVar11 + 0x278);
            uVar17 = *(long *)(pMVar11 + 0x2a0) - *(long *)(pMVar11 + 0x298);
            *(undefined4 *)((long)puVar5 + 0x274) = *(undefined4 *)(pMVar11 + 0x274);
            *(undefined4 *)(puVar5 + 0x4f) = uVar3;
            *(undefined4 *)((long)puVar5 + 0x27c) = *(undefined4 *)(pMVar11 + 0x27c);
            *(Mission_object *)(puVar5 + 0x50) = pMVar11[0x280];
            uVar8 = *(undefined8 *)(pMVar11 + 0x288);
            puVar5[0x52] = uVar7;
            puVar5[0x53] = 0;
            puVar5[0x54] = 0;
            puVar5[0x55] = 0;
            puVar5[0x51] = uVar8;
            if ((long)uVar17 >> 3 != 0) {
              if (0x1fffffffffffffff < (ulong)((long)uVar17 >> 3)) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00f27502 to 00f27506 has its CatchHandler @ 00f274fd */
                std::__throw_bad_alloc();
              }
                    /* try { // try from 00f27436 to 00f2743a has its CatchHandler @ 00f274fd */
              __dest = ::operator_new(uVar17);
            }
            puVar5[0x53] = __dest;
            puVar5[0x54] = __dest;
            puVar5[0x55] = (long)__dest + uVar17;
            __n = *(long *)(pMVar11 + 0x2a0) - (long)*(void **)(pMVar11 + 0x298);
            if ((long)__n >> 3 != 0) {
              __dest = memmove(__dest,*(void **)(pMVar11 + 0x298),__n);
            }
            uVar3 = *(undefined4 *)(pMVar11 + 0x2b0);
            uVar9 = *(uint *)(this + 0xd990);
            puVar5[0x54] = __n + (long)__dest;
            *(undefined4 *)(puVar5 + 0x56) = uVar3;
            lVar13 = *(long *)(lVar16 + 0x3d8);
          }
          lVar13 = lVar13 + 0x2b8;
          *(long *)(lVar16 + 0x3d8) = lVar13;
        }
        *(int *)(pMVar11 + 0x18) = (int)(lVar13 - *(long *)(lVar16 + 0x3d0) >> 3) * 0x6fd0eb67 + -1;
      }
      uVar10 = uVar10 + 1;
      if ((int)uVar10 < (int)uVar9) {
        while (*(int *)((ulong)(uVar10 & 0xf) * 0x2b8 +
                        *(long *)(*(long *)(this + 0xd9b0) + (ulong)(uVar10 >> 4) * 8) + 8) == 0) {
          uVar10 = uVar10 + 1;
          if (uVar10 == uVar9) {
            return;
          }
        }
      }
    }
  }
  return;
}

