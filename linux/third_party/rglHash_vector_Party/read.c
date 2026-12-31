// rglHash_vector<Party>::read(rglIO_Stream&, int)  Linux 0xf42420

/* rglHash_vector<Party>::read(rglIO_Stream&, int) */

void __thiscall
rglHash_vector<Party>::read(rglHash_vector<Party> *this,rglIO_Stream *param_1,int param_2)

{
  vector<int,std::allocator<int>> *this_00;
  uint *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  rglHash_vector<Party> *prVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  long *plVar8;
  ulong uVar9;
  size_t __n;
  void *__dest;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  long lVar13;
  ulong uVar14;
  undefined8 *puVar15;
  rglString *this_01;
  uint uVar16;
  long lVar17;
  int iVar18;
  int iVar19;
  long lVar20;
  void *__src;
  long in_FS_OFFSET;
  float fVar21;
  long local_b0;
  int local_5c;
  undefined4 local_58;
  int local_54;
  undefined4 local_50;
  int local_4c;
  int local_48;
  uint local_44;
  long local_40;
  
  *(undefined4 *)(this + 0x138b8) = 0;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  prVar4 = this;
  do {
    *(undefined4 *)prVar4 = 0xffffffff;
    *(undefined4 *)(prVar4 + 4) = 0xffffffff;
    prVar4 = prVar4 + 8;
  } while (this + 0x138b8 != prVar4);
  this_00 = (vector<int,std::allocator<int>> *)(this + 0x138c0);
  if (*(long *)(this + 0x138c8) - *(long *)(this + 0x138c0) >> 2 != 0) {
    *(long *)(this + 0x138c8) = *(long *)(this + 0x138c0);
  }
  local_44 = 0;
  if (0 < *(int *)(this + 0x138bc)) {
    do {
      if ((local_44 < 0x2717) && (local_44 == *(uint *)(this + (ulong)local_44 * 8))) {
        uVar10 = *(uint *)(this + (ulong)local_44 * 8 + 4);
LAB_00f42546:
        lVar5 = (ulong)(uVar10 & 0xf) * 0x5e10;
        lVar13 = (long)((int)uVar10 >> 4) << 3;
      }
      else {
        lVar5 = (long)(int)(local_44 % 0x2717);
        if (local_44 == *(uint *)(this + lVar5 * 8)) {
LAB_00f42541:
          uVar10 = *(uint *)(this + lVar5 * 8 + 4);
          goto LAB_00f42546;
        }
        iVar18 = 0;
        do {
          iVar18 = iVar18 + 1;
          lVar5 = (long)(((int)lVar5 + 0x4f) % 0x2717);
          if (local_44 == *(uint *)(this + lVar5 * 8)) {
            if (iVar18 != 1000) goto LAB_00f42541;
            break;
          }
        } while (iVar18 != 1000);
        lVar5 = 0x582f0;
        lVar13 = -8;
      }
      *(undefined4 *)(*(long *)(*(long *)(this + 0x138d8) + lVar13) + 8 + lVar5) = 0;
      puVar1 = *(uint **)(this + 0x138c8);
      if (puVar1 == *(uint **)(this + 0x138d0)) {
        std::vector<int,std::allocator<int>>::_M_emplace_back_aux<int>(this_00,(int *)&local_44);
      }
      else {
        if (puVar1 != (uint *)0x0) {
          *puVar1 = local_44;
        }
        *(uint **)(this + 0x138c8) = puVar1 + 1;
      }
      local_44 = local_44 + 1;
    } while ((int)local_44 < *(int *)(this + 0x138bc));
  }
  lVar5 = *(long *)param_1;
  *(undefined4 *)(this + 0x138f0) = 0;
  (**(code **)(lVar5 + 0x88))(param_1,&local_5c);
  (**(code **)(*(long *)param_1 + 0x88))(param_1,&local_58);
  if (*(int *)(this + 0x138bc) < local_5c) {
    do {
      puVar6 = operator_new__(0x5e108);
      *puVar6 = 0x10;
      puVar7 = puVar6 + 1;
      local_b0 = 0xf;
      puVar15 = puVar7;
      do {
        *puVar15 = &PTR__Party_0141d6d0;
                    /* try { // try from 00f42633 to 00f42637 has its CatchHandler @ 00f4366b */
        rglString::rglString((rglString *)(puVar15 + 2));
                    /* try { // try from 00f42647 to 00f4264b has its CatchHandler @ 00f43666 */
        rglString::rglString((rglString *)(puVar15 + 0x16));
                    /* try { // try from 00f4265b to 00f4265f has its CatchHandler @ 00f4357a */
        rglString::rglString((rglString *)(puVar15 + 0x2e));
        uVar3 = DAT_040ff1a8;
        uVar2 = rgl_cur_msec;
        puVar15[0x4c] = 0;
        puVar15[0x4d] = 0;
        puVar15[0x4e] = 0;
        puVar15[0x52] = 0;
        puVar15[0x57] = uVar3;
        puVar15[0x5d] = uVar3;
        puVar15[0x65] = uVar3;
        puVar15[0x67] = uVar3;
        puVar15[0xa76] = uVar3;
        this_01 = (rglString *)(puVar15 + 0xa8e);
        puVar15[0x53] = 0;
        puVar15[0x54] = 0;
        *(undefined4 *)(puVar15 + 0x56) = 1;
        *(undefined4 *)(puVar15 + 0x5c) = 1;
        *(undefined4 *)(puVar15 + 0x5e) = 0;
        puVar15[0x5f] = uVar2;
        *(undefined4 *)(puVar15 + 100) = 1;
        *(undefined4 *)(puVar15 + 0x66) = 1;
        *(undefined4 *)(puVar15 + 0xa75) = 1;
        puVar15[0xa7b] = 0;
        puVar15[0xa7c] = 0;
        puVar15[0xa7d] = 0;
        puVar15[0xa82] = 0;
        puVar15[0xa83] = 0;
        puVar15[0xa84] = 0;
        do {
                    /* try { // try from 00f4277b to 00f4277f has its CatchHandler @ 00f43575 */
          rglString::rglString(this_01);
          uVar2 = DAT_040ff1a8;
          this_01 = this_01 + 0x98;
        } while (this_01 != (rglString *)(puVar15 + 0xbbe));
        *(undefined1 *)((long)puVar15 + 0x5df4) = 0;
        *(undefined4 *)(puVar15 + 0xbbe) = 0xffffffff;
        *(undefined4 *)(puVar15 + 0xbbf) = 1;
        *(undefined4 *)(puVar15 + 0x46) = 0xffffffff;
        puVar15[0xa77] = 0;
        puVar15[0xbc0] = uVar2;
        *(undefined4 *)((long)puVar15 + 0x234) = 0;
        *(undefined4 *)(puVar15 + 0x47) = 0;
        *(undefined4 *)((long)puVar15 + 0x214) = 0xffffffff;
        *(undefined4 *)(puVar15 + 0x43) = 0;
        *(undefined4 *)(puVar15 + 0x29) = 0;
        *(undefined4 *)((long)puVar15 + 0x14c) = 0;
        *(undefined4 *)(puVar15 + 0x2a) = 0;
        *(undefined4 *)(puVar15 + 0x6a) = 0;
        *(undefined4 *)((long)puVar15 + 0x354) = 0;
        *(undefined4 *)(puVar15 + 0x69) = 0;
        *(undefined4 *)((long)puVar15 + 0x34c) = 0;
        *(undefined4 *)((long)puVar15 + 0x31c) = 0;
        *(undefined4 *)(puVar15 + 0x58) = 0;
        *(undefined4 *)((long)puVar15 + 0x2c4) = 0;
        *(undefined4 *)(puVar15 + 0x60) = 0;
        *(undefined4 *)((long)puVar15 + 0x2cc) = 0;
        *(undefined4 *)(puVar15 + 0x5a) = 0;
        *(undefined4 *)(puVar15 + 0x61) = 0;
        *(undefined4 *)(puVar15 + 0x41) = 0x3e19999a;
        *(undefined4 *)(puVar15 + 0x50) = 0;
        *(undefined4 *)((long)puVar15 + 0x284) = 0x3f800000;
        puVar15[0x4b] = 0;
        *(undefined4 *)(puVar15 + 0xa6b) = 0;
        *(undefined4 *)((long)puVar15 + 0x535c) = 0;
        puVar15[0xa6c] = 0;
        *(undefined4 *)(puVar15 + 0x4f) = 0;
        *(undefined4 *)((long)puVar15 + 0x224) = 0x3f333333;
        *(undefined4 *)(puVar15 + 0x45) = 0;
        *(undefined4 *)((long)puVar15 + 0x22c) = 0;
        *(undefined4 *)(puVar15 + 0x2b) = 0x3f800000;
        puVar15[0xa7c] = puVar15[0xa7b];
        *(undefined4 *)((long)puVar15 + 0x15c) = 0;
        *(undefined4 *)(puVar15 + 0x2c) = 0x3dcccccd;
        *(undefined4 *)((long)puVar15 + 0x164) = 0;
        *(undefined4 *)(puVar15 + 0x2d) = 0;
        puVar15[0x53] = puVar15[0x52];
        *(undefined4 *)(puVar15 + 0xa71) = 0;
        *(undefined4 *)(puVar15 + 0xa6e) = 0;
        *(undefined4 *)((long)puVar15 + 0x5374) = 0xffffffff;
        *(undefined4 *)(puVar15 + 0xa6f) = 0;
        *(undefined4 *)((long)puVar15 + 0x537c) = 0;
        *(undefined4 *)((long)puVar15 + 0x2d4) = 0x41200000;
        *(undefined4 *)((long)puVar15 + 0x20c) = 0xc47a0000;
        *(undefined4 *)(puVar15 + 0x42) = 0;
        *(undefined4 *)(puVar15 + 0xa70) = 0xc7c35000;
        *(undefined4 *)((long)puVar15 + 0x5384) = 0xc9742400;
        *(undefined1 *)(puVar15 + 0x51) = 1;
        *(undefined1 *)((long)puVar15 + 0x289) = 1;
        *(undefined1 *)(puVar15 + 0x15) = 0;
        *(undefined1 *)((long)puVar15 + 0x2ac) = 0;
        *(undefined4 *)(puVar15 + 0x55) = 0xffffffff;
        *(undefined1 *)(puVar15 + 0xa85) = 0;
        *(undefined4 *)((long)puVar15 + 0x23c) = 0;
        *(undefined4 *)(puVar15 + 0x48) = 0;
        *(undefined4 *)((long)puVar15 + 0x244) = 0;
        *(undefined4 *)(puVar15 + 0x49) = 0;
        *(undefined4 *)((long)puVar15 + 0x24c) = 0;
        *(undefined4 *)(puVar15 + 0x4a) = 0;
        *(undefined4 *)((long)puVar15 + 0x254) = 0x3f800000;
        *(undefined4 *)(puVar15 + 0x68) = 0x3f800000;
        *(undefined4 *)((long)puVar15 + 0x344) = 0x3f800000;
        *(undefined4 *)((long)puVar15 + 0x27c) = 0;
        *(undefined4 *)((long)puVar15 + 0x21c) = 0xffffffff;
        puVar15[0xa7e] = 0;
        puVar15[0xa7f] = 0;
        puVar15[0xa80] = 0;
        uVar16 = vc_rand_seed * 0x343fd + 0x269ec3;
        puVar15[0xa81] = 0;
        uVar10 = uVar16 * 0x343fd + 0x269ec3;
        uVar11 = uVar10 * 0x343fd + 0x269ec3;
        vc_rand_seed = uVar11 * 0x343fd + 0x269ec3;
        uVar12 = vc_rand_seed >> 0x10;
        local_b0 = local_b0 + -1;
        puVar15[0xa76] = (&rgl_cur_msec)[*(int *)(puVar15 + 0xa75)] + -100000;
        *(float *)(puVar15 + 0xa78) =
             ((float)((uVar10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 +
             (float)((uVar16 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 0.7 + 0.5;
        fVar21 = (float)((uVar11 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 - 0.5;
        *(float *)((long)puVar15 + 0x314) = fVar21 + fVar21;
        fVar21 = (float)((uVar12 & 0x7fff) % 0x3dc9) / 15817.0 - 0.5;
        *(float *)(puVar15 + 99) = fVar21 + fVar21;
        puVar15 = puVar15 + 0xbc2;
      } while (local_b0 != -1);
      puVar15 = *(undefined8 **)(this + 0x138e0);
      if (puVar15 == *(undefined8 **)(this + 0x138e8)) {
        __src = *(void **)(this + 0x138d8);
        __n = (long)puVar15 - (long)__src;
        uVar9 = (long)__n >> 3;
        if (uVar9 == 0) {
          uVar9 = 8;
LAB_00f4339e:
          __dest = ::operator_new(uVar9);
          __src = *(void **)(this + 0x138d8);
          lVar5 = uVar9 + (long)__dest;
          __n = *(long *)(this + 0x138e0) - (long)__src;
          uVar9 = (long)__n >> 3;
        }
        else {
          uVar14 = uVar9 * 2;
          if ((uVar14 < uVar9) || (0x1fffffffffffffff < uVar14)) {
            uVar9 = 0xfffffffffffffff8;
            goto LAB_00f4339e;
          }
          if (uVar14 != 0) {
            uVar9 = uVar9 << 4;
            goto LAB_00f4339e;
          }
          lVar5 = 0;
          __dest = (void *)0x0;
        }
        if ((undefined8 *)((long)__dest + __n) != (undefined8 *)0x0) {
          *(undefined8 *)((long)__dest + __n) = puVar7;
        }
        if (uVar9 == 0) {
          lVar13 = (long)__dest + __n + 8;
          if (__src != (void *)0x0) goto LAB_00f433e7;
        }
        else {
          memmove(__dest,__src,__n);
          lVar13 = (long)__dest + __n + 8;
LAB_00f433e7:
          ::operator_delete(__src);
        }
        *(void **)(this + 0x138d8) = __dest;
        *(long *)(this + 0x138e0) = lVar13;
        *(long *)(this + 0x138e8) = lVar5;
      }
      else {
        lVar5 = 0;
        if (puVar15 != (undefined8 *)0x0) {
          *puVar15 = puVar7;
          lVar5 = *(long *)(this + 0x138e0);
        }
        *(long *)(this + 0x138e0) = lVar5 + 8;
      }
      iVar18 = 0;
      puVar6 = puVar6 + 2;
      do {
        iVar19 = *(int *)(this + 0x138bc);
        *(undefined4 *)puVar6 = 0;
        puVar6 = puVar6 + 0xbc2;
        local_44 = iVar19 + iVar18;
        iVar18 = iVar18 + 1;
        std::vector<int,std::allocator<int>>::emplace_back<int>(this_00,(int *)&local_44);
      } while (iVar18 != 0x10);
      iVar18 = *(int *)(this + 0x138bc);
      *(undefined8 *)(this + 0x138c8) = *(undefined8 *)(this + 0x138c0);
      *(int *)(this + 0x138bc) = iVar18 + 0x10;
    } while (iVar18 + 0x10 < local_5c);
  }
  uVar10 = 0;
  if (0 < local_5c) {
    do {
      while( true ) {
        lVar5 = (ulong)(uVar10 & 0xf) * 0x5e10 +
                *(long *)(*(long *)(this + 0x138d8) + (ulong)(uVar10 >> 4) * 8);
        (**(code **)(*(long *)param_1 + 0x88))(param_1,&local_4c);
        if (local_4c != 0) break;
        *(undefined4 *)(lVar5 + 8) = 0;
LAB_00f42c97:
        uVar10 = uVar10 + 1;
        if (local_5c <= (int)uVar10) goto LAB_00f42ffa;
      }
      (**(code **)(*(long *)param_1 + 0x88))(param_1,&local_50);
      (**(code **)(*(long *)param_1 + 0x88))(param_1,&local_54);
      *(undefined4 *)(lVar5 + 8) = 1;
      lVar13 = (long)(local_54 % 0x2717);
      iVar18 = *(int *)(this + lVar13 * 8);
      while (iVar18 != -1) {
        lVar13 = (long)(((int)lVar13 + 0x4f) % 0x2717);
        iVar18 = *(int *)(this + lVar13 * 8);
      }
      *(int *)(this + lVar13 * 8) = local_54;
      *(undefined4 *)(this + lVar13 * 8 + 4) = local_50;
      lVar13 = *(long *)param_1;
      *(int *)(this + 0x138b8) = *(int *)(this + 0x138b8) + 1;
      *(int *)(lVar5 + 0xc) = local_54;
      (**(code **)(lVar13 + 0x78))(param_1,lVar5 + 0xb0);
      (**(code **)(*(long *)param_1 + 0x78))(param_1,(rglString *)(lVar5 + 0x10));
      rglString::replace_underscores_with_spaces((rglString *)(lVar5 + 0x10));
      (**(code **)(*(long *)param_1 + 0xa0))(param_1,lVar5 + 600);
      (**(code **)(*(long *)param_1 + 0x88))(param_1,lVar5 + 0x238);
      (**(code **)(*(long *)param_1 + 0x88))(param_1,lVar5 + 0x234);
      (**(code **)(*(long *)param_1 + 0x88))(param_1,lVar5 + 0x214);
      (**(code **)(*(long *)param_1 + 0x88))(param_1,lVar5 + 0x218);
      (**(code **)(*(long *)param_1 + 0x88))(param_1,lVar5 + 0x2c4);
      (**(code **)(*(long *)param_1 + 0x88))(param_1,lVar5 + 0x300);
      (**(code **)(*(long *)param_1 + 0x88))(param_1,lVar5 + 0x2c8);
      (**(code **)(*(long *)param_1 + 0x88))(param_1,lVar5 + 0x304);
      plVar8 = (long *)(**(code **)(*(long *)param_1 + 0xb0))(param_1,lVar5 + 0x2cc);
      (**(code **)(*plVar8 + 0xb0))(plVar8,lVar5 + 0x2d0);
      plVar8 = (long *)(**(code **)(*(long *)param_1 + 0xb0))(param_1,lVar5 + 0x30c);
      (**(code **)(*plVar8 + 0xb0))(plVar8,lVar5 + 0x310);
      plVar8 = (long *)(**(code **)(*(long *)param_1 + 0xb0))(param_1,lVar5 + 0x148);
      plVar8 = (long *)(**(code **)(*plVar8 + 0xb0))(plVar8,lVar5 + 0x14c);
      (**(code **)(*plVar8 + 0xb0))(plVar8,lVar5 + 0x150);
      (**(code **)(*(long *)param_1 + 0x88))(param_1,lVar5 + 0x278);
      iVar18 = *(int *)(lVar5 + 0x278);
      uVar9 = 0x20;
      if (0x1f < iVar18) {
        uVar9 = (long)iVar18;
      }
      uVar14 = *(long *)(lVar5 + 0x268) - *(long *)(lVar5 + 0x260) >> 5;
      if (uVar14 < uVar9) {
        std::vector<Party_stack,std::allocator<Party_stack>>::_M_default_append
                  ((vector<Party_stack,std::allocator<Party_stack>> *)(lVar5 + 0x260),uVar9 - uVar14
                  );
        iVar18 = *(int *)(lVar5 + 0x278);
      }
      else if (uVar9 < uVar14) {
        *(ulong *)(lVar5 + 0x268) = uVar9 * 0x20 + *(long *)(lVar5 + 0x260);
      }
      lVar13 = 0;
      iVar19 = 0;
      if (0 < iVar18) {
        do {
          iVar19 = iVar19 + 1;
          (**(code **)(*(long *)param_1 + 0x88))(param_1,lVar13 + *(long *)(lVar5 + 0x260) + 4);
          (**(code **)(*(long *)param_1 + 0x88))(param_1,lVar13 + *(long *)(lVar5 + 0x260));
          (**(code **)(*(long *)param_1 + 0x88))(param_1,lVar13 + *(long *)(lVar5 + 0x260) + 0x10);
          lVar17 = lVar13 + *(long *)(lVar5 + 0x260);
          lVar13 = lVar13 + 0x20;
          (**(code **)(*(long *)param_1 + 0x88))(param_1,lVar17 + 8);
        } while (iVar19 < *(int *)(lVar5 + 0x278));
      }
      (**(code **)(*(long *)param_1 + 0xb0))(param_1,lVar5 + 0x168);
      if (0 < param_2) {
        (**(code **)(*(long *)param_1 + 0xa8))(param_1,lVar5 + 0xa8);
        (**(code **)(*(long *)param_1 + 0x78))(param_1,lVar5 + 0x170);
        plVar8 = (long *)(**(code **)(*(long *)param_1 + 0xb0))(param_1,lVar5 + 0x224);
        plVar8 = (long *)(**(code **)(*plVar8 + 0xb0))(plVar8,lVar5 + 0x228);
        (**(code **)(*plVar8 + 0xb0))(plVar8,lVar5 + 0x22c);
        (**(code **)(*(long *)param_1 + 0xb0))(param_1,lVar5 + 0x2d4);
        (**(code **)(*(long *)param_1 + 0xb0))(param_1,lVar5 + 0x340);
        (**(code **)(*(long *)param_1 + 0xb0))(param_1,lVar5 + 0x344);
        (**(code **)(*(long *)param_1 + 0x88))(param_1,lVar5 + 0x210);
        (**(code **)(*(long *)param_1 + 0xb0))(param_1,lVar5 + 0x220);
        if ((file_version_no - 900U < 100) || (0x3fb < file_version_no)) {
          (**(code **)(*(long *)param_1 + 0x88))(param_1,lVar5 + 0x27c);
        }
        (**(code **)(*(long *)param_1 + 0x90))(param_1,lVar5 + 0x5e00);
        (**(code **)(*(long *)param_1 + 0x88))(param_1,lVar5 + 0x23c);
        if (0x470 < file_version_no) {
          (**(code **)(*(long *)param_1 + 0x88))(param_1,lVar5 + 0x240);
          (**(code **)(*(long *)param_1 + 0xb0))(param_1,lVar5 + 0x244);
          (**(code **)(*(long *)param_1 + 0xb0))(param_1,lVar5 + 0x248);
          (**(code **)(*(long *)param_1 + 0xb0))(param_1,lVar5 + 0x24c);
          (**(code **)(*(long *)param_1 + 0xb0))(param_1,lVar5 + 0x250);
          if (0x488 < file_version_no) {
            (**(code **)(*(long *)param_1 + 0x88))(param_1,lVar5 + 0x21c);
          }
        }
        (**(code **)(*(long *)param_1 + 0x88))(param_1,lVar5 + 0x2a8);
        (**(code **)(*(long *)param_1 + 0xa8))(param_1,lVar5 + 0x2ac);
        (**(code **)(*(long *)param_1 + 0x88))(param_1,&local_48);
        uVar14 = (ulong)local_48;
        uVar9 = *(long *)(lVar5 + 0x298) - *(long *)(lVar5 + 0x290) >> 2;
        if (uVar9 < uVar14) {
          std::vector<int,std::allocator<int>>::_M_default_append
                    ((vector<int,std::allocator<int>> *)(lVar5 + 0x290),uVar14 - uVar9);
        }
        else if (uVar14 < uVar9) {
          *(ulong *)(lVar5 + 0x298) = *(long *)(lVar5 + 0x290) + uVar14 * 4;
        }
        lVar13 = 0;
        iVar18 = 0;
        if (0 < local_48) {
          do {
            lVar17 = lVar13 + *(long *)(lVar5 + 0x290);
            iVar18 = iVar18 + 1;
            lVar13 = lVar13 + 4;
            (**(code **)(*(long *)param_1 + 0x88))(param_1,lVar17);
          } while (iVar18 < local_48);
        }
        (**(code **)(*(long *)param_1 + 0x88))(param_1,&local_44);
        uVar14 = (ulong)(int)local_44;
        uVar9 = *(long *)(lVar5 + 0x5418) - *(long *)(lVar5 + 0x5410) >> 2;
        if (uVar9 < uVar14) {
          std::vector<int,std::allocator<int>>::_M_default_append
                    ((vector<int,std::allocator<int>> *)(lVar5 + 0x5410),uVar14 - uVar9);
        }
        else if (uVar14 < uVar9) {
          *(ulong *)(lVar5 + 0x5418) = *(long *)(lVar5 + 0x5410) + uVar14 * 4;
        }
        lVar13 = 0;
        iVar18 = 0;
        if (0 < (int)local_44) {
          do {
            lVar17 = lVar13 + *(long *)(lVar5 + 0x5410);
            iVar18 = iVar18 + 1;
            lVar13 = lVar13 + 4;
            (**(code **)(*(long *)param_1 + 0x88))(param_1,lVar17);
          } while (iVar18 < (int)local_44);
        }
        *(undefined1 *)(lVar5 + 0x5428) = 1;
        lVar13 = lVar5 + 0x5430;
        lVar17 = lVar5 + 0x5470;
        do {
          lVar20 = lVar17 + 0x98;
          (**(code **)(*(long *)param_1 + 0x78))(param_1,lVar17);
          (**(code **)(*(long *)param_1 + 0x88))(param_1,lVar13);
          (**(code **)(*(long *)param_1 + 0x88))(param_1,lVar5 + 0x5df0);
          (**(code **)(*(long *)param_1 + 0xa8))(param_1,lVar5 + 0x5df4);
          lVar13 = lVar13 + 4;
          lVar17 = lVar20;
        } while (lVar20 != lVar5 + 0x5df0);
        Custom_data::load_state((Custom_data *)(lVar5 + 0x53d8),param_1);
        goto LAB_00f42c97;
      }
      uVar10 = uVar10 + 1;
      *(float *)(lVar5 + 0x220) = (float)*(byte *)(lVar5 + 0x25e) / 30.0;
    } while ((int)uVar10 < local_5c);
  }
LAB_00f42ffa:
  local_44 = 0;
  *(undefined8 *)(this + 0x138c8) = *(undefined8 *)(this + 0x138c0);
  if (0 < *(int *)(this + 0x138bc)) {
    do {
      if (*(int *)((ulong)(local_44 & 0xf) * 0x5e10 +
                   *(long *)(*(long *)(this + 0x138d8) + (ulong)(local_44 >> 4) * 8) + 8) != 1) {
        puVar1 = *(uint **)(this + 0x138c8);
        if (puVar1 == *(uint **)(this + 0x138d0)) {
          std::vector<int,std::allocator<int>>::_M_emplace_back_aux<int>(this_00,(int *)&local_44);
        }
        else {
          if (puVar1 != (uint *)0x0) {
            *puVar1 = local_44;
          }
          *(uint **)(this + 0x138c8) = puVar1 + 1;
        }
      }
      local_44 = local_44 + 1;
    } while ((int)local_44 < *(int *)(this + 0x138bc));
  }
  *(undefined4 *)(this + 0x138f0) = local_58;
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

