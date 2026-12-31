// rglParticle_system::add_particle_to_mesh(rglParticle const&, rglMatrix_frame&, rglMesh*, rglVec3 const&)  Linux 0xe63d10

/* rglParticle_system::add_particle_to_mesh(rglParticle const&, rglMatrix_frame&, rglMesh*, rglVec3
   const&) */

void __thiscall
rglParticle_system::add_particle_to_mesh
          (rglParticle_system *this,rglParticle *param_1,rglMatrix_frame *param_2,rglMesh *param_3,
          rglVec3 *param_4)

{
  vector<rglCorner,std::allocator<rglCorner>> *this_00;
  float *pfVar1;
  short *psVar2;
  char cVar3;
  rglMesh rVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  int iVar8;
  short sVar9;
  undefined2 uVar10;
  undefined2 uVar11;
  undefined2 uVar12;
  uint uVar13;
  uint uVar14;
  void *pvVar15;
  ulong *puVar16;
  long lVar17;
  undefined2 *puVar18;
  ulong uVar19;
  void *pvVar20;
  undefined8 *puVar21;
  undefined2 *puVar22;
  undefined8 *puVar23;
  undefined8 *puVar24;
  ulong uVar25;
  undefined8 uVar26;
  undefined8 *puVar27;
  uint uVar28;
  uint uVar29;
  ulong uVar30;
  undefined8 uVar31;
  undefined8 *puVar32;
  ulong uVar33;
  ulong *puVar34;
  long lVar35;
  long lVar36;
  long lVar37;
  ulong uVar38;
  size_t sVar39;
  vector<rglTrueVec3,std::allocator<rglTrueVec3>> *pvVar40;
  ulong uVar41;
  ulong uVar42;
  long *plVar43;
  int iVar44;
  long in_FS_OFFSET;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  undefined2 local_138;
  void *local_130;
  long local_128;
  undefined2 local_120;
  long local_108;
  short local_c0;
  float local_90;
  float local_8c;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined4 local_68;
  float fStack_64;
  float local_60;
  float fStack_5c;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  uVar13 = *(uint *)(this + 0xfc) & 0xf00;
  if (uVar13 == 0x100) {
    fVar49 = *(float *)(param_1 + 0x38) - *(float *)(param_4 + 8);
    fVar48 = *(float *)(param_1 + 0x34) - *(float *)(param_4 + 4);
    fVar50 = *(float *)(param_1 + 0x30) - *(float *)param_4;
    fVar45 = fVar49 * fVar49 + fVar50 * fVar50 + fVar48 * fVar48;
    fVar46 = SQRT(fVar45);
    if (NAN(fVar46)) {
      fVar46 = sqrtf(fVar45);
    }
    if (1e-10 < fVar46) {
      fVar46 = 1.0 / fVar46;
      fVar50 = fVar50 * fVar46;
      fVar48 = fVar48 * fVar46;
      fVar46 = fVar46 * fVar49;
    }
    else {
      fVar46 = 0.0;
      fVar48 = 1.0;
      fVar50 = 0.0;
    }
    fVar47 = *(float *)(param_2 + 0x24);
    *(ulong *)(param_2 + 0x10) = CONCAT44(fVar48,fVar50);
    fVar49 = *(float *)(param_2 + 0x20);
    *(ulong *)(param_2 + 0x18) = (ulong)(uint)fVar46;
    fVar45 = *(float *)(param_2 + 0x28);
    fVar46 = *(float *)(param_2 + 0x14) * fVar45 - *(float *)(param_2 + 0x18) * fVar47;
    fVar48 = *(float *)(param_2 + 0x18) * fVar49 - *(float *)(param_2 + 0x10) * fVar45;
    fVar50 = *(float *)(param_2 + 0x10) * fVar47 - *(float *)(param_2 + 0x14) * fVar49;
    *(float *)param_2 = fVar46;
    *(float *)(param_2 + 4) = fVar48;
    *(float *)(param_2 + 8) = fVar50;
    fVar46 = fVar46 * fVar46 + fVar48 * fVar48 + fVar50 * fVar50;
    fVar48 = SQRT(fVar46);
    if (NAN(fVar48)) {
      fVar48 = sqrtf(fVar46);
      fVar49 = *(float *)(param_2 + 0x20);
      fVar47 = *(float *)(param_2 + 0x24);
      fVar45 = *(float *)(param_2 + 0x28);
    }
    fVar46 = 1.0;
    if (1e-10 < fVar48) {
      fVar48 = 1.0 / fVar48;
      fVar50 = *(float *)param_2 * fVar48;
      fVar46 = fVar48 * *(float *)(param_2 + 4);
      fVar48 = fVar48 * *(float *)(param_2 + 8);
      *(float *)param_2 = fVar50;
      *(float *)(param_2 + 4) = fVar46;
      *(float *)(param_2 + 8) = fVar48;
    }
    else {
      fVar48 = 0.0;
      *(undefined4 *)(param_2 + 4) = 0x3f800000;
      *(undefined4 *)param_2 = 0;
      fVar50 = 0.0;
      *(undefined4 *)(param_2 + 8) = 0;
    }
    *(float *)(param_2 + 0x10) = fVar47 * fVar48 - fVar45 * fVar46;
    *(float *)(param_2 + 0x14) = fVar45 * fVar50 - fVar49 * fVar48;
    *(float *)(param_2 + 0x18) = fVar49 * fVar46 - fVar47 * fVar50;
    sincosf(*(float *)(param_1 + 0x58),&local_8c,&local_90);
    uVar26 = CONCAT44(local_90 * fVar46 - fVar47 * local_8c,local_90 * fVar50 - fVar49 * local_8c);
    fVar51 = local_90 * fVar48 - fVar45 * local_8c;
    fVar45 = fVar45 * local_90 + fVar48 * local_8c;
    uVar31 = CONCAT44(fVar47 * local_90 + fVar46 * local_8c,fVar50 * local_8c + fVar49 * local_90);
LAB_00e651f1:
    *(undefined8 *)(param_2 + 0x20) = uVar31;
    *(undefined8 *)param_2 = uVar26;
    *(ulong *)(param_2 + 8) = (ulong)(uint)fVar51;
    *(ulong *)(param_2 + 0x28) = (ulong)(uint)fVar45;
  }
  else {
    if (uVar13 == 0x200) {
      fVar49 = *(float *)(param_1 + 0x38) - *(float *)(param_4 + 8);
      fVar48 = *(float *)(param_1 + 0x34) - *(float *)(param_4 + 4);
      fVar50 = *(float *)(param_1 + 0x30) - *(float *)param_4;
      fVar45 = fVar49 * fVar49 + fVar50 * fVar50 + fVar48 * fVar48;
      fVar46 = SQRT(fVar45);
      if (NAN(fVar46)) {
        fVar46 = sqrtf(fVar45);
      }
      if (1e-10 < fVar46) {
        fVar46 = 1.0 / fVar46;
        fVar50 = fVar50 * fVar46;
        fVar48 = fVar48 * fVar46;
        fVar46 = fVar46 * fVar49;
      }
      else {
        fVar48 = 1.0;
        fVar46 = 0.0;
        fVar50 = 0.0;
      }
      *(ulong *)(param_2 + 0x10) = CONCAT44(fVar48,fVar50);
      fVar48 = *(float *)(param_2 + 0x10);
      *(ulong *)(param_2 + 0x18) = (ulong)(uint)fVar46;
      fVar49 = *(float *)(param_2 + 0x14);
      fVar45 = *(float *)(param_2 + 0x18);
      fVar47 = fVar49 - fVar45 * 0.0;
      fVar46 = fVar48 * 0.0 - fVar49 * 0.0;
      fVar50 = fVar45 * 0.0 - fVar48;
      *(float *)param_2 = fVar47;
      *(float *)(param_2 + 8) = fVar46;
      *(float *)(param_2 + 4) = fVar50;
      fVar50 = fVar50 * fVar50 + fVar47 * fVar47 + fVar46 * fVar46;
      fVar46 = SQRT(fVar50);
      if (NAN(fVar46)) {
        fVar46 = sqrtf(fVar50);
        fVar48 = *(float *)(param_2 + 0x10);
        fVar49 = *(float *)(param_2 + 0x14);
        fVar45 = *(float *)(param_2 + 0x18);
      }
      fVar47 = 0.0;
      fVar50 = 1.0;
      if (1e-10 < fVar46) {
        fVar46 = 1.0 / fVar46;
        fVar47 = *(float *)param_2 * fVar46;
        fVar50 = *(float *)(param_2 + 4) * fVar46;
        fVar46 = fVar46 * *(float *)(param_2 + 8);
        *(float *)param_2 = fVar47;
        *(float *)(param_2 + 4) = fVar50;
        *(float *)(param_2 + 8) = fVar46;
      }
      else {
        *(undefined4 *)param_2 = 0;
        *(undefined4 *)(param_2 + 4) = 0x3f800000;
        *(undefined4 *)(param_2 + 8) = 0;
        fVar46 = fVar47;
      }
      fVar52 = fVar49 * fVar47 - fVar48 * fVar50;
      fVar49 = fVar45 * fVar50 - fVar49 * fVar46;
      fVar45 = fVar48 * fVar46 - fVar45 * fVar47;
      *(float *)(param_2 + 0x28) = fVar52;
      *(float *)(param_2 + 0x20) = fVar49;
      *(float *)(param_2 + 0x24) = fVar45;
      sincosf(*(float *)(param_1 + 0x58),&local_8c,&local_90);
      fVar51 = local_90 * fVar46 - fVar52 * local_8c;
      uVar26 = CONCAT44(local_90 * fVar50 - fVar45 * local_8c,local_90 * fVar47 - fVar49 * local_8c)
      ;
      uVar31 = CONCAT44(fVar45 * local_90 + fVar50 * local_8c,fVar49 * local_90 + fVar47 * local_8c)
      ;
      fVar45 = fVar52 * local_90 + fVar46 * local_8c;
      goto LAB_00e651f1;
    }
    if (uVar13 == 0x300) {
      fVar49 = *(float *)(param_1 + 0x38) - *(float *)(param_4 + 8);
      fVar48 = *(float *)(param_1 + 0x34) - *(float *)(param_4 + 4);
      fVar50 = *(float *)(param_1 + 0x30) - *(float *)param_4;
      fVar45 = fVar49 * fVar49 + fVar50 * fVar50 + fVar48 * fVar48;
      fVar46 = SQRT(fVar45);
      if (NAN(fVar46)) {
        fVar46 = sqrtf(fVar45);
      }
      if (1e-10 < fVar46) {
        fVar46 = 1.0 / fVar46;
        fVar50 = fVar50 * fVar46;
        fVar48 = fVar48 * fVar46;
        fVar46 = fVar46 * fVar49;
      }
      else {
        fVar46 = 0.0;
        fVar48 = 1.0;
        fVar50 = 0.0;
      }
      *(ulong *)(param_2 + 0x10) = CONCAT44(fVar48,fVar50);
      *(ulong *)(param_2 + 0x18) = (ulong)(uint)fVar46;
      uVar31 = *(undefined8 *)(param_1 + 0x48);
      *(undefined8 *)(param_2 + 0x20) = *(undefined8 *)(param_1 + 0x40);
      *(undefined8 *)(param_2 + 0x28) = uVar31;
      fVar45 = *(float *)(param_2 + 0x24) * *(float *)(param_2 + 0x24) +
               *(float *)(param_2 + 0x20) * *(float *)(param_2 + 0x20) +
               *(float *)(param_2 + 0x28) * *(float *)(param_2 + 0x28);
      fVar49 = SQRT(fVar45);
      if (NAN(fVar49)) {
        fVar49 = sqrtf(fVar45);
      }
      fVar46 = 1.0;
      if (1e-10 < fVar49) {
        fVar49 = 1.0 / fVar49;
        fVar48 = *(float *)(param_2 + 0x20) * fVar49;
        fVar45 = *(float *)(param_2 + 0x24) * fVar49;
        fVar49 = fVar49 * *(float *)(param_2 + 0x28);
        *(float *)(param_2 + 0x20) = fVar48;
        *(float *)(param_2 + 0x24) = fVar45;
        *(float *)(param_2 + 0x28) = fVar49;
      }
      else {
        fVar49 = 0.0;
        *(undefined4 *)(param_2 + 0x24) = 0x3f800000;
        *(undefined4 *)(param_2 + 0x20) = 0;
        fVar48 = 0.0;
        *(undefined4 *)(param_2 + 0x28) = 0;
        fVar45 = fVar46;
      }
      fVar51 = *(float *)(param_2 + 0x10);
      fVar50 = *(float *)(param_2 + 0x14);
      fVar47 = *(float *)(param_2 + 0x18);
      fVar52 = fVar51 * fVar45 - fVar50 * fVar48;
      *(float *)(param_2 + 8) = fVar52;
      fVar48 = fVar48 * fVar47 - fVar51 * fVar49;
      fVar49 = fVar49 * fVar50 - fVar45 * fVar47;
      *(float *)(param_2 + 4) = fVar48;
      *(float *)param_2 = fVar49;
      fVar49 = fVar49 * fVar49 + fVar48 * fVar48 + fVar52 * fVar52;
      fVar45 = SQRT(fVar49);
      if (NAN(fVar45)) {
        fVar45 = sqrtf(fVar49);
        fVar51 = *(float *)(param_2 + 0x10);
        fVar50 = *(float *)(param_2 + 0x14);
        fVar47 = *(float *)(param_2 + 0x18);
      }
      if (1e-10 < fVar45) {
        fVar45 = 1.0 / fVar45;
        fVar49 = *(float *)param_2 * fVar45;
        fVar46 = *(float *)(param_2 + 4) * fVar45;
        fVar45 = *(float *)(param_2 + 8) * fVar45;
        *(float *)param_2 = fVar49;
        *(float *)(param_2 + 4) = fVar46;
        *(float *)(param_2 + 8) = fVar45;
      }
      else {
        fVar45 = 0.0;
        *(undefined4 *)(param_2 + 4) = 0x3f800000;
        *(undefined4 *)param_2 = 0;
        fVar49 = 0.0;
        *(undefined4 *)(param_2 + 8) = 0;
      }
      fVar52 = fVar50 * fVar49 - fVar51 * fVar46;
      fVar50 = fVar47 * fVar46 - fVar50 * fVar45;
      fVar48 = fVar51 * fVar45 - fVar47 * fVar49;
      *(float *)(param_2 + 0x28) = fVar52;
      *(float *)(param_2 + 0x20) = fVar50;
      *(float *)(param_2 + 0x24) = fVar48;
      sincosf(*(float *)(param_1 + 0x58),&local_8c,&local_90);
      uVar26 = CONCAT44(local_90 * fVar46 - fVar48 * local_8c,local_90 * fVar49 - fVar50 * local_8c)
      ;
      fVar51 = local_90 * fVar45 - fVar52 * local_8c;
      fVar45 = local_90 * fVar52 + local_8c * fVar45;
      uVar31 = CONCAT44(fVar48 * local_90 + fVar46 * local_8c,fVar50 * local_90 + fVar49 * local_8c)
      ;
      goto LAB_00e651f1;
    }
    if (uVar13 == 0x400) {
      uVar31 = *(undefined8 *)(param_1 + 0x48);
      *(undefined8 *)(param_2 + 0x10) = *(undefined8 *)(param_1 + 0x40);
      *(undefined8 *)(param_2 + 0x18) = uVar31;
      fVar45 = *(float *)(param_2 + 0x14) * *(float *)(param_2 + 0x14) +
               *(float *)(param_2 + 0x10) * *(float *)(param_2 + 0x10) +
               *(float *)(param_2 + 0x18) * *(float *)(param_2 + 0x18);
      fVar49 = SQRT(fVar45);
      if (NAN(fVar49)) {
        fVar49 = sqrtf(fVar45);
      }
      if (1e-10 < fVar49) {
        fVar49 = 1.0 / fVar49;
        fVar45 = *(float *)(param_2 + 0x10) * fVar49;
        fVar46 = *(float *)(param_2 + 0x14) * fVar49;
        fVar49 = fVar49 * *(float *)(param_2 + 0x18);
        *(float *)(param_2 + 0x10) = fVar45;
        *(float *)(param_2 + 0x14) = fVar46;
        *(float *)(param_2 + 0x18) = fVar49;
      }
      else {
        fVar49 = 0.0;
        *(undefined4 *)(param_2 + 0x14) = 0x3f800000;
        fVar46 = 1.0;
        *(undefined4 *)(param_2 + 0x10) = 0;
        fVar45 = 0.0;
        *(undefined4 *)(param_2 + 0x18) = 0;
      }
      fVar48 = fVar46 * *(float *)(param_2 + 0x28) - fVar49 * *(float *)(param_2 + 0x24);
      fVar46 = *(float *)(param_2 + 0x24) * fVar45 - *(float *)(param_2 + 0x20) * fVar46;
      fVar49 = *(float *)(param_2 + 0x20) * fVar49 - fVar45 * *(float *)(param_2 + 0x28);
      *(float *)param_2 = fVar48;
      *(float *)(param_2 + 8) = fVar46;
      *(float *)(param_2 + 4) = fVar49;
      fVar49 = fVar48 * fVar48 + fVar49 * fVar49 + fVar46 * fVar46;
      fVar45 = SQRT(fVar49);
      if (NAN(fVar45)) {
        fVar45 = sqrtf(fVar49);
      }
      fVar49 = 1.0;
      if (1e-10 < fVar45) {
        fVar45 = 1.0 / fVar45;
        fVar46 = *(float *)param_2 * fVar45;
        fVar49 = *(float *)(param_2 + 4) * fVar45;
        fVar45 = fVar45 * *(float *)(param_2 + 8);
        *(float *)param_2 = fVar46;
        *(float *)(param_2 + 4) = fVar49;
        *(float *)(param_2 + 8) = fVar45;
      }
      else {
        fVar45 = 0.0;
        *(undefined4 *)(param_2 + 4) = 0x3f800000;
        *(undefined4 *)param_2 = 0;
        fVar46 = 0.0;
        *(undefined4 *)(param_2 + 8) = 0;
      }
      fVar48 = *(float *)(param_2 + 0x14) * fVar46 - *(float *)(param_2 + 0x10) * fVar49;
      *(float *)(param_2 + 0x28) = fVar48;
      fVar50 = *(float *)(param_2 + 0x18) * fVar49 - *(float *)(param_2 + 0x14) * fVar45;
      fVar47 = *(float *)(param_2 + 0x10) * fVar45 - *(float *)(param_2 + 0x18) * fVar46;
      *(float *)(param_2 + 0x20) = fVar50;
      *(float *)(param_2 + 0x24) = fVar47;
      sincosf(*(float *)(param_1 + 0x58),&local_8c,&local_90);
      uVar26 = CONCAT44(local_90 * fVar49 - fVar47 * local_8c,local_90 * fVar46 - fVar50 * local_8c)
      ;
      fVar51 = local_90 * fVar45 - fVar48 * local_8c;
      uVar31 = CONCAT44(fVar47 * local_90 + fVar49 * local_8c,fVar46 * local_8c + fVar50 * local_90)
      ;
      fVar45 = fVar48 * local_90 + local_8c * fVar45;
      goto LAB_00e651f1;
    }
    *(undefined8 *)param_2 = *(undefined8 *)param_1;
    *(undefined8 *)(param_2 + 8) = *(undefined8 *)(param_1 + 8);
    *(undefined8 *)(param_2 + 0x10) = *(undefined8 *)(param_1 + 0x10);
    *(undefined8 *)(param_2 + 0x18) = *(undefined8 *)(param_1 + 0x18);
    *(undefined8 *)(param_2 + 0x20) = *(undefined8 *)(param_1 + 0x20);
    *(undefined8 *)(param_2 + 0x28) = *(undefined8 *)(param_1 + 0x28);
    sincosf(*(float *)(param_1 + 0x58),&local_8c,&local_90);
    fVar49 = *(float *)param_2;
    fVar45 = *(float *)(param_2 + 8);
    *(ulong *)param_2 =
         CONCAT44(local_90 * *(float *)(param_2 + 4) + local_8c * *(float *)(param_2 + 0x14),
                  local_8c * *(float *)(param_2 + 0x10) + local_90 * fVar49);
    *(ulong *)(param_2 + 8) =
         (ulong)(uint)(local_8c * *(float *)(param_2 + 0x18) + local_90 * fVar45);
    *(ulong *)(param_2 + 0x10) =
         CONCAT44(*(float *)(param_2 + 0x14) * local_90 - *(float *)(param_2 + 4) * local_8c,
                  *(float *)(param_2 + 0x10) * local_90 - fVar49 * local_8c);
    *(ulong *)(param_2 + 0x18) =
         (ulong)(uint)(local_90 * *(float *)(param_2 + 0x18) - local_8c * fVar45);
  }
  fVar49 = *(float *)(param_1 + 0x50);
  fVar45 = *(float *)(this + 0x4c);
  if (fVar45 <= fVar49) {
    if (fVar49 <= *(float *)(this + 0x54)) {
      fVar45 = (*(float *)(this + 0x58) - *(float *)(this + 0x50)) *
               ((fVar49 - fVar45) / (*(float *)(this + 0x54) - fVar45)) + *(float *)(this + 0x50);
    }
    else {
      fVar45 = *(float *)(this + 0x58);
    }
  }
  else {
    fVar45 = *(float *)(this + 0x50);
  }
  fVar46 = *(float *)(this + 0x5c);
  fVar48 = *(float *)(this + 0xec);
  if (fVar46 <= fVar49) {
    if (fVar49 <= *(float *)(this + 100)) {
      fVar46 = *(float *)(this + 0x60) +
               (*(float *)(this + 0x68) - *(float *)(this + 0x60)) *
               ((fVar49 - fVar46) / (*(float *)(this + 100) - fVar46));
    }
    else {
      fVar46 = *(float *)(this + 0x68);
    }
  }
  else {
    fVar46 = *(float *)(this + 0x60);
  }
  fVar50 = *(float *)(this + 0x6c);
  if (fVar50 <= fVar49) {
    if (fVar49 <= *(float *)(this + 0x74)) {
      fVar50 = (*(float *)(this + 0x78) - *(float *)(this + 0x70)) *
               ((fVar49 - fVar50) / (*(float *)(this + 0x74) - fVar50)) + *(float *)(this + 0x70);
    }
    else {
      fVar50 = *(float *)(this + 0x78);
    }
  }
  else {
    fVar50 = *(float *)(this + 0x70);
  }
  fVar47 = *(float *)(this + 0x3c);
  if (fVar47 <= fVar49) {
    fVar51 = *(float *)(this + 0x44);
    if (fVar49 <= fVar51) {
      fVar47 = *(float *)(this + 0x40) +
               (*(float *)(this + 0x48) - *(float *)(this + 0x40)) *
               ((fVar49 - fVar47) / (fVar51 - fVar47));
    }
    else {
      fVar47 = ((1.0 - fVar49) / (1.0 - fVar51)) * *(float *)(this + 0x48);
    }
  }
  else {
    fVar47 = (fVar49 / fVar47) * *(float *)(this + 0x40);
  }
  uVar13 = (uint)(long)(fVar47 * 256.0);
  uVar28 = uVar13 << 0x18;
  if (0xfe < uVar13) {
    uVar28 = 0xff000000;
  }
  uVar14 = (uint)(long)(fVar45 * fVar48 * 256.0);
  uVar13 = 0xff0000;
  if (uVar14 < 0xff) {
    uVar13 = uVar14 << 0x10;
  }
  uVar29 = (uint)(long)(fVar46 * fVar48 * 256.0);
  uVar14 = 0xff00;
  if (uVar29 < 0xff) {
    uVar14 = uVar29 << 8;
  }
  uVar29 = (uint)(long)(fVar48 * fVar50 * 256.0);
  if (0xfe < uVar29) {
    uVar29 = 0xff;
  }
  uVar29 = uVar28 | uVar13 | uVar14 | uVar29;
  fVar45 = *(float *)(this + 0x7c);
  if (fVar45 <= fVar49) {
    if (fVar49 <= *(float *)(this + 0x84)) {
      fVar49 = ((fVar49 - fVar45) / (*(float *)(this + 0x84) - fVar45)) *
               (*(float *)(this + 0x88) - *(float *)(this + 0x80)) + *(float *)(this + 0x80);
    }
    else {
      fVar49 = *(float *)(this + 0x88);
    }
  }
  else {
    fVar49 = *(float *)(this + 0x80);
  }
  local_108 = *(long *)(this + 0x10);
  if (local_108 != 0) {
    uVar31 = *(undefined8 *)(param_1 + 0x30);
    local_c0 = (short)(*(long *)(param_3 + 0x1f0) - *(long *)(param_3 + 0x1e8) >> 3) * -0x5555;
    *(undefined8 *)(param_2 + 0x38) = *(undefined8 *)(param_1 + 0x38);
    *(undefined8 *)(param_2 + 0x30) = uVar31;
    sVar9 = (short)(*(long *)(param_3 + 0x1c0) - *(long *)(param_3 + 0x1b8) >> 3) * -0x71c7;
    if (*(char *)(local_108 + 0x231) == '\0') {
      lVar36 = local_108;
      do {
        lVar36 = *(long *)(lVar36 + 0xb0);
      } while (*(char *)(lVar36 + 0x231) == '\0');
      lVar35 = *(long *)(lVar36 + 0x1e8);
      if ((*(long *)(lVar36 + 0x1f0) - lVar35 >> 3) * -0x5555555555555555 != 0) {
        local_108 = lVar36;
        goto LAB_00e64099;
      }
LAB_00e6465c:
      lVar35 = local_108;
      do {
        lVar35 = *(long *)(lVar35 + 0xb0);
      } while (*(char *)(lVar35 + 0x231) == '\0');
    }
    else {
      lVar35 = *(long *)(local_108 + 0x1e8);
      if ((*(long *)(local_108 + 0x1f0) - lVar35 >> 3) * -0x5555555555555555 != 0) {
LAB_00e64099:
        uVar33 = 0;
        do {
          fVar48 = fVar49 * *(float *)(param_1 + 0x60);
          pfVar1 = (float *)(lVar35 + uVar33 * 0x18);
          fVar45 = pfVar1[2] * fVar48;
          fVar46 = pfVar1[1] * fVar48;
          fVar48 = fVar48 * *pfVar1;
          fVar50 = *(float *)(param_2 + 0x18) * fVar46 + *(float *)(param_2 + 8) * fVar48 +
                   *(float *)(param_2 + 0x28) * fVar45 + *(float *)(param_2 + 0x38);
          fVar47 = *(float *)(param_2 + 0x14) * fVar46 + *(float *)(param_2 + 4) * fVar48 +
                   *(float *)(param_2 + 0x24) * fVar45 + *(float *)(param_2 + 0x34);
          fVar45 = fVar45 * *(float *)(param_2 + 0x20) +
                   fVar46 * *(float *)(param_2 + 0x10) + fVar48 * *(float *)param_2 +
                   *(float *)(param_2 + 0x30);
          if (param_3[0x231] == (rglMesh)0x0) {
            std::vector<rglCorner,std::allocator<rglCorner>>::operator=
                      ((vector<rglCorner,std::allocator<rglCorner>> *)(param_3 + 0x1b8),
                       (vector *)(*(long *)(param_3 + 0xb0) + 0x1b8));
            std::vector<rglCorner_skin_data,std::allocator<rglCorner_skin_data>>::operator=
                      ((vector<rglCorner_skin_data,std::allocator<rglCorner_skin_data>> *)
                       (param_3 + 0x1d0),(vector *)(*(long *)(param_3 + 0xb0) + 0x1d0));
            std::vector<rglMesh_vertex,std::allocator<rglMesh_vertex>>::operator=
                      ((vector<rglMesh_vertex,std::allocator<rglMesh_vertex>> *)(param_3 + 0x1e8),
                       (vector *)(*(long *)(param_3 + 0xb0) + 0x1e8));
            std::vector<rglVertex_group,std::allocator<rglVertex_group>>::operator=
                      ((vector<rglVertex_group,std::allocator<rglVertex_group>> *)(param_3 + 0x200),
                       (vector *)(*(long *)(param_3 + 0xb0) + 0x200));
            lVar35 = *(long *)(param_3 + 0xb0);
            *(undefined4 *)(param_3 + 0x270) = *(undefined4 *)(lVar35 + 0x270);
            if (*(void **)(param_3 + 0x268) != (void *)0x0) {
              operator_delete__(*(void **)(param_3 + 0x268));
              *(undefined8 *)(param_3 + 0x268) = 0;
            }
            puVar23 = *(undefined8 **)(param_3 + 0x260);
            if (puVar23 != (undefined8 *)0x0) {
              puVar27 = puVar23 + puVar23[-1] * 6;
              if (puVar27 != puVar23) {
                do {
                  puVar23 = puVar27 + -6;
                  if ((void *)puVar27[-3] != (void *)0x0) {
                    ::operator_delete((void *)puVar27[-3]);
                  }
                  if ((void *)*puVar23 != (void *)0x0) {
                    ::operator_delete((void *)*puVar23);
                  }
                  puVar27 = puVar23;
                } while (*(undefined8 **)(param_3 + 0x260) != puVar23);
              }
              operator_delete__(puVar23 + -1);
              *(undefined8 *)(param_3 + 0x260) = 0;
            }
            if (*(int *)(lVar35 + 0x270) != 0) {
              if (0x1fc0000000000000 < (ulong)(long)*(int *)(param_3 + 0x270)) goto LAB_00e678e2;
              pvVar15 = operator_new__((long)*(int *)(param_3 + 0x270) * 4);
              uVar42 = (ulong)*(int *)(param_3 + 0x270);
              *(void **)(param_3 + 0x268) = pvVar15;
              uVar38 = 0xffffffffffffffff;
              if (uVar42 < 0x2a8000000000001) {
                uVar38 = uVar42 * 0x30 + 8;
              }
              puVar16 = operator_new__(uVar38);
              puVar34 = puVar16 + 1;
              uVar38 = 0;
              *puVar16 = uVar42;
              puVar16 = puVar34;
              if (uVar42 != 0) {
                do {
                  uVar38 = uVar38 + 1;
                  *puVar16 = 0;
                  puVar16[1] = 0;
                  puVar16[2] = 0;
                  puVar16[3] = 0;
                  puVar16[4] = 0;
                  puVar16[5] = 0;
                  puVar16 = puVar16 + 6;
                } while (uVar42 != uVar38);
              }
              iVar8 = *(int *)(param_3 + 0x270);
              *(ulong **)(param_3 + 0x260) = puVar34;
              if (0 < iVar8) {
                lVar36 = 0;
                iVar44 = 0;
                while( true ) {
                  plVar43 = (long *)(lVar36 + *(long *)(lVar35 + 0x260));
                  pvVar40 = (vector<rglTrueVec3,std::allocator<rglTrueVec3>> *)
                            ((long)puVar34 + lVar36);
                  lVar37 = *plVar43;
                  lVar17 = *(long *)(pvVar40 + 8) - *(long *)pvVar40 >> 2;
                  uVar38 = lVar17 * -0x5555555555555555;
                  uVar42 = (plVar43[1] - lVar37 >> 2) * -0x5555555555555555;
                  if (uVar38 < uVar42) {
                    std::vector<rglTrueVec3,std::allocator<rglTrueVec3>>::_M_default_append
                              (pvVar40,uVar42 + lVar17 * 0x5555555555555555);
                    lVar37 = *plVar43;
                    uVar42 = (plVar43[1] - lVar37 >> 2) * -0x5555555555555555;
                  }
                  else if (uVar42 < uVar38) {
                    *(long *)(pvVar40 + 8) = (plVar43[1] - lVar37) + *(long *)pvVar40;
                    lVar37 = *plVar43;
                    uVar42 = (plVar43[1] - lVar37 >> 2) * -0x5555555555555555;
                  }
                  if (uVar42 != 0) {
                    lVar17 = *(long *)pvVar40;
                    uVar38 = 0;
                    do {
                      *(undefined8 *)(lVar17 + uVar38 * 0xc) =
                           *(undefined8 *)(lVar37 + uVar38 * 0xc);
                      *(undefined4 *)(lVar17 + 8 + uVar38 * 0xc) =
                           *(undefined4 *)(lVar37 + 8 + uVar38 * 0xc);
                      uVar38 = (ulong)((int)uVar38 + 1);
                    } while (uVar38 < uVar42);
                  }
                  lVar37 = plVar43[3];
                  lVar17 = *(long *)(pvVar40 + 0x20) - *(long *)(pvVar40 + 0x18) >> 2;
                  uVar42 = (plVar43[4] - lVar37 >> 2) * -0x5555555555555555;
                  uVar38 = lVar17 * -0x5555555555555555;
                  if (uVar38 < uVar42) {
                    std::vector<rglTrueVec3,std::allocator<rglTrueVec3>>::_M_default_append
                              (pvVar40 + 0x18,uVar42 + lVar17 * 0x5555555555555555);
                    lVar37 = plVar43[3];
                    uVar42 = (plVar43[4] - lVar37 >> 2) * -0x5555555555555555;
                  }
                  else if (uVar42 < uVar38) {
                    *(long *)(pvVar40 + 0x20) = (plVar43[4] - lVar37) + *(long *)(pvVar40 + 0x18);
                    lVar37 = plVar43[3];
                    uVar42 = (plVar43[4] - lVar37 >> 2) * -0x5555555555555555;
                  }
                  if (uVar42 != 0) {
                    lVar17 = *(long *)(pvVar40 + 0x18);
                    uVar38 = 0;
                    do {
                      *(undefined8 *)(lVar17 + uVar38 * 0xc) =
                           *(undefined8 *)(lVar37 + uVar38 * 0xc);
                      *(undefined4 *)(lVar17 + 8 + uVar38 * 0xc) =
                           *(undefined4 *)(lVar37 + 8 + uVar38 * 0xc);
                      uVar38 = (ulong)((int)uVar38 + 1);
                    } while (uVar38 < uVar42);
                  }
                  iVar8 = *(int *)(param_3 + 0x270);
                  iVar44 = iVar44 + 1;
                  lVar36 = lVar36 + 0x30;
                  if (iVar8 <= iVar44) break;
                  puVar34 = *(ulong **)(param_3 + 0x260);
                }
              }
              memcpy(*(void **)(param_3 + 0x268),*(void **)(lVar35 + 0x268),(long)iVar8 * 4);
            }
            param_3[0x231] = (rglMesh)0x1;
          }
          puVar27 = *(undefined8 **)(param_3 + 0x1f0);
          puVar23 = *(undefined8 **)(param_3 + 0x1e8);
          lVar35 = (long)puVar27 - (long)puVar23 >> 3;
          uVar38 = lVar35 * -0x5555555555555555;
          uVar42 = (ulong)((int)uVar38 + 1);
          if (uVar38 < uVar42) {
            uVar42 = uVar42 + lVar35 * 0x5555555555555555;
            if ((ulong)((*(long *)(param_3 + 0x1f8) - (long)puVar27 >> 3) * -0x5555555555555555) <
                uVar42) {
              if (lVar35 * 0x5555555555555555 + 0xaaaaaaaaaaaaaaaU < uVar42) goto LAB_00e676bf;
              uVar30 = uVar42;
              if (uVar42 <= uVar38) {
                uVar30 = uVar38;
              }
              uVar30 = uVar30 + uVar38;
              if ((uVar30 < 0xaaaaaaaaaaaaaab) && (uVar38 <= uVar30)) {
                uVar19 = uVar30 * 0x18;
                if (uVar30 != 0) goto LAB_00e64dd1;
                lVar35 = 0;
                puVar21 = (undefined8 *)0x0;
                puVar24 = puVar23;
              }
              else {
                uVar19 = 0xfffffffffffffff0;
LAB_00e64dd1:
                puVar21 = ::operator_new(uVar19);
                puVar27 = *(undefined8 **)(param_3 + 0x1f0);
                lVar35 = uVar19 + (long)puVar21;
                puVar24 = *(undefined8 **)(param_3 + 0x1e8);
              }
              puVar23 = puVar21;
              if (puVar27 == puVar24) {
                puVar27 = puVar23;
              }
              else {
                puVar21 = puVar24;
                puVar32 = puVar23;
                do {
                  if (puVar32 != (undefined8 *)0x0) {
                    *puVar32 = *puVar21;
                    puVar32[1] = puVar21[1];
                    puVar32[2] = puVar21[2];
                  }
                  puVar21 = puVar21 + 3;
                  puVar32 = puVar32 + 3;
                } while (puVar21 != puVar27);
                puVar27 = (undefined8 *)
                          ((long)puVar23 +
                          ((long)puVar21 - (long)(puVar24 + 3) & 0xfffffffffffffff8U) + 0x18);
              }
              if (puVar24 != (undefined8 *)0x0) {
                ::operator_delete(puVar24);
              }
              *(undefined8 **)(param_3 + 0x1e8) = puVar23;
              *(undefined8 **)(param_3 + 0x1f0) = puVar27 + uVar42 * 3;
              *(long *)(param_3 + 0x1f8) = lVar35;
            }
            else {
              *(undefined8 **)(param_3 + 0x1f0) = puVar27 + uVar42 * 3;
            }
          }
          else if (uVar42 < uVar38) {
            *(undefined8 **)(param_3 + 0x1f0) = puVar23 + uVar42 * 3;
          }
          uVar33 = uVar33 + 1;
          pfVar1 = (float *)(puVar23 + (long)(int)uVar38 * 3);
          *pfVar1 = fVar45;
          pfVar1[1] = fVar47;
          pfVar1[2] = fVar50;
          pfVar1[3] = fVar45;
          pfVar1[4] = fVar47;
          pfVar1[5] = fVar50;
          lVar35 = *(long *)(local_108 + 0x1e8);
        } while (uVar33 < (ulong)((*(long *)(local_108 + 0x1f0) - lVar35 >> 3) * -0x5555555555555555
                                 ));
        local_108 = *(long *)(this + 0x10);
        if (*(char *)(local_108 + 0x231) == '\0') goto LAB_00e6465c;
      }
      lVar35 = local_108;
    }
    lVar36 = *(long *)(lVar35 + 0x1b8);
    uVar33 = 0;
    if ((*(long *)(lVar35 + 0x1c0) - lVar36 >> 3) * -0x71c71c71c71c71c7 != 0) {
      do {
        pfVar1 = (float *)(lVar36 + uVar33 * 0x48);
        local_78 = *(undefined8 *)(pfVar1 + 4);
        local_70 = *(undefined8 *)(pfVar1 + 6);
        local_68 = (undefined4)*(undefined8 *)(pfVar1 + 8);
        local_58 = *(undefined8 *)(pfVar1 + 0xc);
        local_48 = *(undefined8 *)(pfVar1 + 0x10);
        local_50._0_2_ = (short)*(undefined8 *)(pfVar1 + 0xe);
        local_50 = CONCAT62((int6)((ulong)*(undefined8 *)(pfVar1 + 0xe) >> 0x10),
                            (short)local_50 + local_c0);
        fVar49 = *pfVar1;
        fVar45 = pfVar1[1];
        fVar46 = pfVar1[2];
        fStack_5c = *(float *)(param_2 + 0x18) * fVar45 + *(float *)(param_2 + 8) * fVar49 +
                    *(float *)(param_2 + 0x28) * fVar46;
        local_60 = *(float *)(param_2 + 0x14) * fVar45 + *(float *)(param_2 + 4) * fVar49 +
                   *(float *)(param_2 + 0x24) * fVar46;
        fStack_64 = fVar46 * *(float *)(param_2 + 0x20) +
                    fVar45 * *(float *)(param_2 + 0x10) + fVar49 * *(float *)param_2;
        local_50 = CONCAT44(uVar29,(undefined4)local_50);
        local_80._4_4_ = (undefined4)((ulong)*(undefined8 *)(pfVar1 + 2) >> 0x20);
        local_80 = CONCAT44(local_80._4_4_,fStack_5c);
        local_88 = CONCAT44(local_60,fStack_64);
        puVar23 = *(undefined8 **)(param_3 + 0x1c0);
        if (puVar23 == *(undefined8 **)(param_3 + 0x1c8)) {
          std::vector<rglCorner,std::allocator<rglCorner>>::_M_emplace_back_aux<rglCorner_const&>
                    ((vector<rglCorner,std::allocator<rglCorner>> *)(param_3 + 0x1b8),
                     (rglCorner *)&local_88);
          lVar36 = *(long *)(lVar35 + 0x1b8);
        }
        else {
          if (puVar23 != (undefined8 *)0x0) {
            *puVar23 = local_88;
            puVar23[1] = local_80;
            puVar23[2] = local_78;
            puVar23[3] = local_70;
            puVar23[4] = CONCAT44(fStack_64,local_68);
            puVar23[5] = CONCAT44(fStack_5c,local_60);
            puVar23[6] = local_58;
            puVar23[7] = local_50;
            puVar23[8] = local_48;
          }
          *(undefined8 **)(param_3 + 0x1c0) = puVar23 + 9;
        }
        uVar33 = uVar33 + 1;
      } while (uVar33 < (ulong)((*(long *)(lVar35 + 0x1c0) - lVar36 >> 3) * -0x71c71c71c71c71c7));
      local_108 = *(long *)(this + 0x10);
    }
    cVar3 = *(char *)(local_108 + 0x230);
    while (cVar3 == '\0') {
      local_108 = *(long *)(local_108 + 0xb0);
      cVar3 = *(char *)(local_108 + 0x230);
    }
    lVar35 = *(long *)(local_108 + 0x218);
    uVar33 = 0;
    if ((*(long *)(local_108 + 0x220) - lVar35 >> 1) * -0x5555555555555555 != 0) {
      do {
        psVar2 = (short *)(lVar35 + uVar33 * 6);
        sVar5 = psVar2[2];
        sVar6 = psVar2[1];
        sVar7 = *psVar2;
        if (param_3[0x230] == (rglMesh)0x0) {
          std::vector<rglMesh_face,std::allocator<rglMesh_face>>::operator=
                    ((vector<rglMesh_face,std::allocator<rglMesh_face>> *)(param_3 + 0x218),
                     (vector *)(*(long *)(param_3 + 0xb0) + 0x218));
          param_3[0x230] = (rglMesh)0x1;
        }
        puVar18 = *(undefined2 **)(param_3 + 0x220);
        pvVar15 = *(void **)(param_3 + 0x218);
        sVar39 = (long)puVar18 - (long)pvVar15;
        lVar35 = (long)sVar39 >> 1;
        uVar42 = lVar35 * -0x5555555555555555;
        iVar8 = (int)uVar42;
        uVar38 = (ulong)(iVar8 + 1);
        if (uVar42 < uVar38) {
          uVar38 = uVar38 + lVar35 * 0x5555555555555555;
          if ((ulong)((*(long *)(param_3 + 0x228) - (long)puVar18 >> 1) * -0x5555555555555555) <
              uVar38) {
            if (lVar35 * 0x5555555555555555 + 0x2aaaaaaaaaaaaaaaU < uVar38) goto LAB_00e676bf;
            uVar30 = uVar38;
            if (uVar38 <= uVar42) {
              uVar30 = uVar42;
            }
            uVar19 = uVar30 + uVar42;
            if ((CARRY8(uVar30,uVar42)) || (0x2aaaaaaaaaaaaaaa < uVar19)) {
              uVar30 = 0xfffffffffffffffc;
LAB_00e64ca1:
              pvVar20 = ::operator_new(uVar30);
              sVar39 = *(long *)(param_3 + 0x220) - (long)*(void **)(param_3 + 0x218);
              local_128 = (long)pvVar20 + uVar30;
              uVar42 = ((long)sVar39 >> 1) * -0x5555555555555555;
              local_130 = *(void **)(param_3 + 0x218);
            }
            else {
              uVar30 = uVar19 * 6;
              if (uVar19 != 0) goto LAB_00e64ca1;
              local_128 = 0;
              pvVar20 = (void *)0x0;
              local_130 = pvVar15;
            }
            pvVar15 = pvVar20;
            if (uVar42 != 0) {
              pvVar15 = memmove(pvVar20,local_130,sVar39);
            }
            puVar18 = (undefined2 *)(sVar39 + (long)pvVar15);
            uVar42 = uVar38;
            do {
              *puVar18 = 0;
              puVar18[1] = 0;
              puVar18[2] = 0;
              uVar42 = uVar42 - 1;
              puVar18 = puVar18 + 3;
            } while (uVar42 != 0);
            if (local_130 != (void *)0x0) {
              ::operator_delete(local_130);
            }
            *(undefined2 **)(param_3 + 0x220) = (undefined2 *)(sVar39 + (long)pvVar15) + uVar38 * 3;
            *(void **)(param_3 + 0x218) = pvVar15;
            *(long *)(param_3 + 0x228) = local_128;
          }
          else {
            puVar22 = puVar18;
            uVar42 = uVar38;
            do {
              *puVar22 = 0;
              puVar22[1] = 0;
              puVar22[2] = 0;
              uVar42 = uVar42 - 1;
              puVar22 = puVar22 + 3;
            } while (uVar42 != 0);
            *(undefined2 **)(param_3 + 0x220) = puVar18 + uVar38 * 3;
          }
        }
        else if (uVar38 < uVar42) {
          *(void **)(param_3 + 0x220) = (void *)((long)pvVar15 + uVar38 * 6);
        }
        lVar35 = *(long *)(local_108 + 0x218);
        uVar33 = uVar33 + 1;
        psVar2 = (short *)((long)pvVar15 + (long)iVar8 * 6);
        *psVar2 = sVar7 + sVar9;
        psVar2[1] = sVar6 + sVar9;
        psVar2[2] = sVar5 + sVar9;
      } while (uVar33 < (ulong)((*(long *)(local_108 + 0x220) - lVar35 >> 1) * -0x5555555555555555))
      ;
    }
    goto LAB_00e64b5a;
  }
  fVar45 = *(float *)(this + 0x90);
  fVar46 = *(float *)(this + 0x8c);
  fVar48 = *(float *)(param_1 + 0x60);
  fVar51 = *(float *)(param_2 + 0x28) * fVar45 * fVar49 * fVar48;
  fVar52 = *(float *)(param_2 + 0x24) * fVar45 * fVar49 * fVar48;
  fVar45 = fVar45 * *(float *)(param_2 + 0x20) * fVar49 * fVar48;
  fVar50 = *(float *)(param_2 + 8) * fVar46 * fVar49 * fVar48;
  fVar47 = *(float *)(param_2 + 4) * fVar46 * fVar49 * fVar48;
  fVar48 = fVar46 * *(float *)param_2 * fVar49 * fVar48;
  fVar49 = *(float *)(param_1 + 0x38) + fVar51 + fVar50;
  uVar31 = CONCAT44(*(float *)(param_1 + 0x34) + fVar52 + fVar47,
                    *(float *)(param_1 + 0x30) + fVar45 + fVar48);
  if (param_3[0x231] == (rglMesh)0x0) {
    std::vector<rglCorner,std::allocator<rglCorner>>::operator=
              ((vector<rglCorner,std::allocator<rglCorner>> *)(param_3 + 0x1b8),
               (vector *)(*(long *)(param_3 + 0xb0) + 0x1b8));
    std::vector<rglCorner_skin_data,std::allocator<rglCorner_skin_data>>::operator=
              ((vector<rglCorner_skin_data,std::allocator<rglCorner_skin_data>> *)(param_3 + 0x1d0),
               (vector *)(*(long *)(param_3 + 0xb0) + 0x1d0));
    std::vector<rglMesh_vertex,std::allocator<rglMesh_vertex>>::operator=
              ((vector<rglMesh_vertex,std::allocator<rglMesh_vertex>> *)(param_3 + 0x1e8),
               (vector *)(*(long *)(param_3 + 0xb0) + 0x1e8));
    std::vector<rglVertex_group,std::allocator<rglVertex_group>>::operator=
              ((vector<rglVertex_group,std::allocator<rglVertex_group>> *)(param_3 + 0x200),
               (vector *)(*(long *)(param_3 + 0xb0) + 0x200));
    lVar35 = *(long *)(param_3 + 0xb0);
    *(undefined4 *)(param_3 + 0x270) = *(undefined4 *)(lVar35 + 0x270);
    if (*(void **)(param_3 + 0x268) != (void *)0x0) {
      operator_delete__(*(void **)(param_3 + 0x268));
      *(undefined8 *)(param_3 + 0x268) = 0;
    }
    puVar23 = *(undefined8 **)(param_3 + 0x260);
    if (puVar23 != (undefined8 *)0x0) {
      puVar27 = puVar23 + puVar23[-1] * 6;
      if (puVar27 != puVar23) {
        do {
          puVar23 = puVar27 + -6;
          if ((void *)puVar27[-3] != (void *)0x0) {
            ::operator_delete((void *)puVar27[-3]);
          }
          if ((void *)*puVar23 != (void *)0x0) {
            ::operator_delete((void *)*puVar23);
          }
          puVar27 = puVar23;
        } while (*(undefined8 **)(param_3 + 0x260) != puVar23);
      }
      operator_delete__(puVar23 + -1);
      *(undefined8 *)(param_3 + 0x260) = 0;
    }
    if (*(int *)(lVar35 + 0x270) != 0) {
      if (0x1fc0000000000000 < (ulong)(long)*(int *)(param_3 + 0x270)) goto LAB_00e678e2;
      pvVar15 = operator_new__((long)*(int *)(param_3 + 0x270) * 4);
      uVar38 = (ulong)*(int *)(param_3 + 0x270);
      *(void **)(param_3 + 0x268) = pvVar15;
      uVar33 = 0xffffffffffffffff;
      if (uVar38 < 0x2a8000000000001) {
        uVar33 = uVar38 * 0x30 + 8;
      }
      puVar16 = operator_new__(uVar33);
      puVar34 = puVar16 + 1;
      uVar33 = 0;
      *puVar16 = uVar38;
      puVar16 = puVar34;
      if (uVar38 != 0) {
        do {
          uVar33 = uVar33 + 1;
          *puVar16 = 0;
          puVar16[1] = 0;
          puVar16[2] = 0;
          puVar16[3] = 0;
          puVar16[4] = 0;
          puVar16[5] = 0;
          puVar16 = puVar16 + 6;
        } while (uVar38 != uVar33);
      }
      iVar8 = *(int *)(param_3 + 0x270);
      *(ulong **)(param_3 + 0x260) = puVar34;
      if (0 < iVar8) {
        iVar44 = 0;
        lVar36 = 0;
        do {
          plVar43 = (long *)(lVar36 + *(long *)(lVar35 + 0x260));
          pvVar40 = (vector<rglTrueVec3,std::allocator<rglTrueVec3>> *)((long)puVar34 + lVar36);
          lVar37 = *plVar43;
          lVar17 = *(long *)(pvVar40 + 8) - *(long *)pvVar40 >> 2;
          uVar33 = (plVar43[1] - lVar37 >> 2) * -0x5555555555555555;
          uVar38 = lVar17 * -0x5555555555555555;
          if (uVar38 < uVar33) {
            std::vector<rglTrueVec3,std::allocator<rglTrueVec3>>::_M_default_append
                      (pvVar40,uVar33 + lVar17 * 0x5555555555555555);
LAB_00e66650:
            lVar37 = *plVar43;
            uVar33 = (plVar43[1] - lVar37 >> 2) * -0x5555555555555555;
          }
          else if (uVar33 < uVar38) {
            *(long *)(pvVar40 + 8) = (plVar43[1] - lVar37) + *(long *)pvVar40;
            goto LAB_00e66650;
          }
          if (uVar33 != 0) {
            lVar17 = *(long *)pvVar40;
            uVar38 = 0;
            do {
              *(undefined8 *)(lVar17 + uVar38 * 0xc) = *(undefined8 *)(lVar37 + uVar38 * 0xc);
              *(undefined4 *)(lVar17 + 8 + uVar38 * 0xc) =
                   *(undefined4 *)(lVar37 + 8 + uVar38 * 0xc);
              uVar38 = (ulong)((int)uVar38 + 1);
            } while (uVar38 < uVar33);
          }
          lVar37 = plVar43[3];
          lVar17 = *(long *)(pvVar40 + 0x20) - *(long *)(pvVar40 + 0x18) >> 2;
          uVar33 = (plVar43[4] - lVar37 >> 2) * -0x5555555555555555;
          uVar38 = lVar17 * -0x5555555555555555;
          if (uVar38 < uVar33) {
            std::vector<rglTrueVec3,std::allocator<rglTrueVec3>>::_M_default_append
                      (pvVar40 + 0x18,uVar33 + lVar17 * 0x5555555555555555);
LAB_00e666d2:
            lVar37 = plVar43[3];
            uVar33 = (plVar43[4] - lVar37 >> 2) * -0x5555555555555555;
          }
          else if (uVar33 < uVar38) {
            *(long *)(pvVar40 + 0x20) = (plVar43[4] - lVar37) + *(long *)(pvVar40 + 0x18);
            goto LAB_00e666d2;
          }
          if (uVar33 != 0) {
            lVar17 = *(long *)(pvVar40 + 0x18);
            uVar38 = 0;
            do {
              *(undefined8 *)(lVar17 + uVar38 * 0xc) = *(undefined8 *)(lVar37 + uVar38 * 0xc);
              *(undefined4 *)(lVar17 + 8 + uVar38 * 0xc) =
                   *(undefined4 *)(lVar37 + 8 + uVar38 * 0xc);
              uVar38 = (ulong)((int)uVar38 + 1);
            } while (uVar38 < uVar33);
          }
          iVar44 = iVar44 + 1;
          iVar8 = *(int *)(param_3 + 0x270);
          lVar36 = lVar36 + 0x30;
          if (iVar8 <= iVar44) break;
          puVar34 = *(ulong **)(param_3 + 0x260);
        } while( true );
      }
      memcpy(*(void **)(param_3 + 0x268),*(void **)(lVar35 + 0x268),(long)iVar8 * 4);
    }
    param_3[0x231] = (rglMesh)0x1;
  }
  puVar27 = *(undefined8 **)(param_3 + 0x1f0);
  puVar23 = *(undefined8 **)(param_3 + 0x1e8);
  lVar35 = (long)puVar27 - (long)puVar23 >> 3;
  uVar33 = lVar35 * -0x5555555555555555;
  uVar38 = (ulong)((int)uVar33 + 1);
  if (uVar33 < uVar38) {
    uVar38 = uVar38 + lVar35 * 0x5555555555555555;
    if ((ulong)((*(long *)(param_3 + 0x1f8) - (long)puVar27 >> 3) * -0x5555555555555555) < uVar38) {
      if (lVar35 * 0x5555555555555555 + 0xaaaaaaaaaaaaaaaU < uVar38) goto LAB_00e676bf;
      uVar42 = uVar38;
      if (uVar38 <= uVar33) {
        uVar42 = uVar33;
      }
      uVar30 = uVar42 + uVar33;
      if ((CARRY8(uVar42,uVar33)) || (0xaaaaaaaaaaaaaaa < uVar30)) {
        uVar30 = 0xfffffffffffffff0;
LAB_00e67850:
        puVar23 = ::operator_new(uVar30);
        puVar27 = *(undefined8 **)(param_3 + 0x1f0);
        lVar35 = uVar30 + (long)puVar23;
        puVar21 = *(undefined8 **)(param_3 + 0x1e8);
      }
      else {
        if (uVar30 != 0) {
          uVar30 = uVar30 * 0x18;
          goto LAB_00e67850;
        }
        lVar35 = 0;
        puVar21 = puVar23;
        puVar23 = (undefined8 *)0x0;
      }
      puVar24 = puVar23;
      if (puVar27 != puVar21) {
        puVar32 = puVar21;
        do {
          if (puVar24 != (undefined8 *)0x0) {
            *puVar24 = *puVar32;
            puVar24[1] = puVar32[1];
            puVar24[2] = puVar32[2];
          }
          puVar32 = puVar32 + 3;
          puVar24 = puVar24 + 3;
        } while (puVar32 != puVar27);
        puVar24 = (undefined8 *)
                  ((long)puVar23 +
                  ((long)puVar32 - (long)(puVar21 + 3) & 0xfffffffffffffff8U) + 0x18);
      }
      if (puVar21 != (undefined8 *)0x0) {
        ::operator_delete(puVar21);
      }
      *(undefined8 **)(param_3 + 0x1e8) = puVar23;
      *(undefined8 **)(param_3 + 0x1f0) = puVar24 + uVar38 * 3;
      *(long *)(param_3 + 0x1f8) = lVar35;
    }
    else {
      *(undefined8 **)(param_3 + 0x1f0) = puVar27 + uVar38 * 3;
    }
  }
  else if (uVar38 < uVar33) {
    *(undefined8 **)(param_3 + 0x1f0) = puVar23 + uVar38 * 3;
  }
  this_00 = (vector<rglCorner,std::allocator<rglCorner>> *)(param_3 + 0x1b8);
  puVar23 = puVar23 + (long)(int)uVar33 * 3;
  *puVar23 = uVar31;
  *(float *)(puVar23 + 1) = fVar49;
  *(undefined8 *)((long)puVar23 + 0xc) = uVar31;
  *(float *)((long)puVar23 + 0x14) = fVar49;
  local_88 = CONCAT44((fVar52 + *(float *)(param_1 + 0x34)) - fVar47,
                      (fVar45 + *(float *)(param_1 + 0x30)) - fVar48);
  local_80._0_4_ = (fVar51 + *(float *)(param_1 + 0x38)) - fVar50;
  uVar10 = rglMesh::add_vertex(param_3,(rglTrueVec3 *)&local_88);
  local_80._0_4_ = (*(float *)(param_1 + 0x38) - fVar51) - fVar50;
  local_88 = CONCAT44((*(float *)(param_1 + 0x34) - fVar52) - fVar47,
                      (*(float *)(param_1 + 0x30) - fVar45) - fVar48);
  uVar11 = rglMesh::add_vertex(param_3,(rglTrueVec3 *)&local_88);
  local_80 = CONCAT44(local_80._4_4_,(*(float *)(param_1 + 0x38) - fVar51) + fVar50);
  local_88 = CONCAT44((*(float *)(param_1 + 0x34) - fVar52) + fVar47,
                      (*(float *)(param_1 + 0x30) - fVar45) + fVar48);
  uVar12 = rglMesh::add_vertex(param_3,(rglTrueVec3 *)&local_88);
  if (param_3[0x231] == (rglMesh)0x0) {
    std::vector<rglCorner,std::allocator<rglCorner>>::operator=
              (this_00,(vector *)(*(long *)(param_3 + 0xb0) + 0x1b8));
    std::vector<rglCorner_skin_data,std::allocator<rglCorner_skin_data>>::operator=
              ((vector<rglCorner_skin_data,std::allocator<rglCorner_skin_data>> *)(param_3 + 0x1d0),
               (vector *)(*(long *)(param_3 + 0xb0) + 0x1d0));
    std::vector<rglMesh_vertex,std::allocator<rglMesh_vertex>>::operator=
              ((vector<rglMesh_vertex,std::allocator<rglMesh_vertex>> *)(param_3 + 0x1e8),
               (vector *)(*(long *)(param_3 + 0xb0) + 0x1e8));
    std::vector<rglVertex_group,std::allocator<rglVertex_group>>::operator=
              ((vector<rglVertex_group,std::allocator<rglVertex_group>> *)(param_3 + 0x200),
               (vector *)(*(long *)(param_3 + 0xb0) + 0x200));
    lVar35 = *(long *)(param_3 + 0xb0);
    *(undefined4 *)(param_3 + 0x270) = *(undefined4 *)(lVar35 + 0x270);
    if (*(void **)(param_3 + 0x268) != (void *)0x0) {
      operator_delete__(*(void **)(param_3 + 0x268));
      *(undefined8 *)(param_3 + 0x268) = 0;
    }
    puVar23 = *(undefined8 **)(param_3 + 0x260);
    if (puVar23 != (undefined8 *)0x0) {
      puVar27 = puVar23 + puVar23[-1] * 6;
      if (puVar27 != puVar23) {
        do {
          puVar23 = puVar27 + -6;
          if ((void *)puVar27[-3] != (void *)0x0) {
            ::operator_delete((void *)puVar27[-3]);
          }
          if ((void *)*puVar23 != (void *)0x0) {
            ::operator_delete((void *)*puVar23);
          }
          puVar27 = puVar23;
        } while (*(undefined8 **)(param_3 + 0x260) != puVar23);
      }
      operator_delete__(puVar23 + -1);
      *(undefined8 *)(param_3 + 0x260) = 0;
    }
    if (*(int *)(lVar35 + 0x270) != 0) {
      if (0x1fc0000000000000 < (ulong)(long)*(int *)(param_3 + 0x270)) goto LAB_00e678e2;
      pvVar15 = operator_new__((long)*(int *)(param_3 + 0x270) * 4);
      uVar42 = (ulong)*(int *)(param_3 + 0x270);
      *(void **)(param_3 + 0x268) = pvVar15;
      uVar38 = 0xffffffffffffffff;
      if (uVar42 < 0x2a8000000000001) {
        uVar38 = uVar42 * 0x30 + 8;
      }
      puVar16 = operator_new__(uVar38);
      puVar34 = puVar16 + 1;
      uVar38 = 0;
      *puVar16 = uVar42;
      puVar16 = puVar34;
      if (uVar42 != 0) {
        do {
          uVar38 = uVar38 + 1;
          *puVar16 = 0;
          puVar16[1] = 0;
          puVar16[2] = 0;
          puVar16[3] = 0;
          puVar16[4] = 0;
          puVar16[5] = 0;
          puVar16 = puVar16 + 6;
        } while (uVar42 != uVar38);
      }
      iVar8 = *(int *)(param_3 + 0x270);
      *(ulong **)(param_3 + 0x260) = puVar34;
      if (0 < iVar8) {
        local_130._0_4_ = 0;
        lVar36 = 0;
        while( true ) {
          pvVar40 = (vector<rglTrueVec3,std::allocator<rglTrueVec3>> *)((long)puVar34 + lVar36);
          plVar43 = (long *)(lVar36 + *(long *)(lVar35 + 0x260));
          lVar17 = *(long *)(pvVar40 + 8) - *(long *)pvVar40 >> 2;
          uVar42 = lVar17 * -0x5555555555555555;
          lVar37 = *plVar43;
          uVar38 = (plVar43[1] - lVar37 >> 2) * -0x5555555555555555;
          if (uVar42 < uVar38) {
            std::vector<rglTrueVec3,std::allocator<rglTrueVec3>>::_M_default_append
                      (pvVar40,uVar38 + lVar17 * 0x5555555555555555);
            lVar37 = *plVar43;
            uVar38 = (plVar43[1] - lVar37 >> 2) * -0x5555555555555555;
          }
          else if (uVar38 < uVar42) {
            *(long *)(pvVar40 + 8) = (plVar43[1] - lVar37) + *(long *)pvVar40;
            lVar37 = *plVar43;
            uVar38 = (plVar43[1] - lVar37 >> 2) * -0x5555555555555555;
          }
          if (uVar38 != 0) {
            lVar17 = *(long *)pvVar40;
            uVar42 = 0;
            do {
              *(undefined8 *)(lVar17 + uVar42 * 0xc) = *(undefined8 *)(lVar37 + uVar42 * 0xc);
              *(undefined4 *)(lVar17 + 8 + uVar42 * 0xc) =
                   *(undefined4 *)(lVar37 + 8 + uVar42 * 0xc);
              uVar42 = (ulong)((int)uVar42 + 1);
            } while (uVar42 < uVar38);
          }
          lVar37 = plVar43[3];
          lVar17 = *(long *)(pvVar40 + 0x20) - *(long *)(pvVar40 + 0x18) >> 2;
          uVar38 = (plVar43[4] - lVar37 >> 2) * -0x5555555555555555;
          uVar42 = lVar17 * -0x5555555555555555;
          if (uVar42 < uVar38) {
            std::vector<rglTrueVec3,std::allocator<rglTrueVec3>>::_M_default_append
                      (pvVar40 + 0x18,uVar38 + lVar17 * 0x5555555555555555);
            lVar37 = plVar43[3];
            uVar38 = (plVar43[4] - lVar37 >> 2) * -0x5555555555555555;
          }
          else if (uVar38 < uVar42) {
            *(long *)(pvVar40 + 0x20) = (plVar43[4] - lVar37) + *(long *)(pvVar40 + 0x18);
            lVar37 = plVar43[3];
            uVar38 = (plVar43[4] - lVar37 >> 2) * -0x5555555555555555;
          }
          if (uVar38 != 0) {
            lVar17 = *(long *)(pvVar40 + 0x18);
            uVar42 = 0;
            do {
              *(undefined8 *)(lVar17 + uVar42 * 0xc) = *(undefined8 *)(lVar37 + uVar42 * 0xc);
              *(undefined4 *)(lVar17 + 8 + uVar42 * 0xc) =
                   *(undefined4 *)(lVar37 + 8 + uVar42 * 0xc);
              uVar42 = (ulong)((int)uVar42 + 1);
            } while (uVar42 < uVar38);
          }
          local_130._0_4_ = (int)local_130 + 1;
          iVar8 = *(int *)(param_3 + 0x270);
          lVar36 = lVar36 + 0x30;
          if (iVar8 <= (int)local_130) break;
          puVar34 = *(ulong **)(param_3 + 0x260);
        }
      }
      memcpy(*(void **)(param_3 + 0x268),*(void **)(lVar35 + 0x268),(long)iVar8 * 4);
    }
    param_3[0x231] = (rglMesh)0x1;
  }
  lVar35 = *(long *)(param_3 + 0x1b8);
  lVar36 = *(long *)(param_3 + 0x1c0) - lVar35 >> 3;
  uVar38 = lVar36 * -0x71c71c71c71c71c7;
  uVar42 = (ulong)((int)uVar38 + 1);
  if (uVar38 < uVar42) {
    std::vector<rglCorner,std::allocator<rglCorner>>::_M_default_append
              (this_00,uVar42 + lVar36 * 0x71c71c71c71c71c7);
    lVar35 = *(long *)(param_3 + 0x1b8);
  }
  else if (uVar42 < uVar38) {
    *(ulong *)(param_3 + 0x1c0) = lVar35 + uVar42 * 0x48;
  }
  rVar4 = param_3[0x231];
  puVar23 = (undefined8 *)(lVar35 + (long)(int)uVar38 * 0x48);
  *(short *)(puVar23 + 7) = (short)uVar33;
  uVar31 = *(undefined8 *)(this + 0x94);
  *(undefined4 *)((long)puVar23 + 0x44) = 0;
  puVar23[6] = uVar31;
  uVar31 = *(undefined8 *)(param_2 + 0x10);
  *(uint *)((long)puVar23 + 0x3c) = uVar29;
  *(undefined8 *)((long)puVar23 + 0x24) = uVar31;
  *(undefined4 *)((long)puVar23 + 0x2c) = *(undefined4 *)(param_2 + 0x18);
  *puVar23 = *(undefined8 *)(param_2 + 0x10);
  *(undefined4 *)(puVar23 + 1) = *(undefined4 *)(param_2 + 0x18);
  if (rVar4 == (rglMesh)0x0) {
    std::vector<rglCorner,std::allocator<rglCorner>>::operator=
              (this_00,(vector *)(*(long *)(param_3 + 0xb0) + 0x1b8));
    std::vector<rglCorner_skin_data,std::allocator<rglCorner_skin_data>>::operator=
              ((vector<rglCorner_skin_data,std::allocator<rglCorner_skin_data>> *)(param_3 + 0x1d0),
               (vector *)(*(long *)(param_3 + 0xb0) + 0x1d0));
    std::vector<rglMesh_vertex,std::allocator<rglMesh_vertex>>::operator=
              ((vector<rglMesh_vertex,std::allocator<rglMesh_vertex>> *)(param_3 + 0x1e8),
               (vector *)(*(long *)(param_3 + 0xb0) + 0x1e8));
    std::vector<rglVertex_group,std::allocator<rglVertex_group>>::operator=
              ((vector<rglVertex_group,std::allocator<rglVertex_group>> *)(param_3 + 0x200),
               (vector *)(*(long *)(param_3 + 0xb0) + 0x200));
    lVar35 = *(long *)(param_3 + 0xb0);
    *(undefined4 *)(param_3 + 0x270) = *(undefined4 *)(lVar35 + 0x270);
    if (*(void **)(param_3 + 0x268) != (void *)0x0) {
      operator_delete__(*(void **)(param_3 + 0x268));
      *(undefined8 *)(param_3 + 0x268) = 0;
    }
    puVar23 = *(undefined8 **)(param_3 + 0x260);
    if (puVar23 != (undefined8 *)0x0) {
      puVar27 = puVar23 + puVar23[-1] * 6;
      if (puVar27 != puVar23) {
        do {
          puVar23 = puVar27 + -6;
          if ((void *)puVar27[-3] != (void *)0x0) {
            ::operator_delete((void *)puVar27[-3]);
          }
          if ((void *)*puVar23 != (void *)0x0) {
            ::operator_delete((void *)*puVar23);
          }
          puVar27 = puVar23;
        } while (*(undefined8 **)(param_3 + 0x260) != puVar23);
      }
      operator_delete__(puVar23 + -1);
      *(undefined8 *)(param_3 + 0x260) = 0;
    }
    if (*(int *)(lVar35 + 0x270) != 0) {
      if (0x1fc0000000000000 < (ulong)(long)*(int *)(param_3 + 0x270)) goto LAB_00e678e2;
      pvVar15 = operator_new__((long)*(int *)(param_3 + 0x270) * 4);
      uVar42 = (ulong)*(int *)(param_3 + 0x270);
      *(void **)(param_3 + 0x268) = pvVar15;
      uVar33 = 0xffffffffffffffff;
      if (uVar42 < 0x2a8000000000001) {
        uVar33 = uVar42 * 0x30 + 8;
      }
      puVar16 = operator_new__(uVar33);
      puVar34 = puVar16 + 1;
      uVar33 = 0;
      *puVar16 = uVar42;
      puVar16 = puVar34;
      if (uVar42 != 0) {
        do {
          uVar33 = uVar33 + 1;
          *puVar16 = 0;
          puVar16[1] = 0;
          puVar16[2] = 0;
          puVar16[3] = 0;
          puVar16[4] = 0;
          puVar16[5] = 0;
          puVar16 = puVar16 + 6;
        } while (uVar42 != uVar33);
      }
      iVar8 = *(int *)(param_3 + 0x270);
      *(ulong **)(param_3 + 0x260) = puVar34;
      if (0 < iVar8) {
        iVar44 = 0;
        lVar36 = 0;
        do {
          pvVar40 = (vector<rglTrueVec3,std::allocator<rglTrueVec3>> *)((long)puVar34 + lVar36);
          plVar43 = (long *)(lVar36 + *(long *)(lVar35 + 0x260));
          lVar17 = *(long *)(pvVar40 + 8) - *(long *)pvVar40 >> 2;
          lVar37 = *plVar43;
          uVar42 = lVar17 * -0x5555555555555555;
          uVar33 = (plVar43[1] - lVar37 >> 2) * -0x5555555555555555;
          if (uVar42 < uVar33) {
            std::vector<rglTrueVec3,std::allocator<rglTrueVec3>>::_M_default_append
                      (pvVar40,uVar33 + lVar17 * 0x5555555555555555);
LAB_00e67169:
            lVar37 = *plVar43;
            uVar33 = (plVar43[1] - lVar37 >> 2) * -0x5555555555555555;
          }
          else if (uVar33 < uVar42) {
            *(long *)(pvVar40 + 8) = (plVar43[1] - lVar37) + *(long *)pvVar40;
            goto LAB_00e67169;
          }
          if (uVar33 != 0) {
            lVar17 = *(long *)pvVar40;
            uVar42 = 0;
            do {
              *(undefined8 *)(lVar17 + uVar42 * 0xc) = *(undefined8 *)(lVar37 + uVar42 * 0xc);
              *(undefined4 *)(lVar17 + 8 + uVar42 * 0xc) =
                   *(undefined4 *)(lVar37 + 8 + uVar42 * 0xc);
              uVar42 = (ulong)((int)uVar42 + 1);
            } while (uVar42 < uVar33);
          }
          lVar37 = plVar43[3];
          lVar17 = *(long *)(pvVar40 + 0x20) - *(long *)(pvVar40 + 0x18) >> 2;
          uVar33 = (plVar43[4] - lVar37 >> 2) * -0x5555555555555555;
          uVar42 = lVar17 * -0x5555555555555555;
          if (uVar42 < uVar33) {
            std::vector<rglTrueVec3,std::allocator<rglTrueVec3>>::_M_default_append
                      (pvVar40 + 0x18,uVar33 + lVar17 * 0x5555555555555555);
LAB_00e671eb:
            lVar37 = plVar43[3];
            uVar33 = (plVar43[4] - lVar37 >> 2) * -0x5555555555555555;
          }
          else if (uVar33 < uVar42) {
            *(long *)(pvVar40 + 0x20) = (plVar43[4] - lVar37) + *(long *)(pvVar40 + 0x18);
            goto LAB_00e671eb;
          }
          if (uVar33 != 0) {
            lVar17 = *(long *)(pvVar40 + 0x18);
            uVar42 = 0;
            do {
              *(undefined8 *)(lVar17 + uVar42 * 0xc) = *(undefined8 *)(lVar37 + uVar42 * 0xc);
              *(undefined4 *)(lVar17 + 8 + uVar42 * 0xc) =
                   *(undefined4 *)(lVar37 + 8 + uVar42 * 0xc);
              uVar42 = (ulong)((int)uVar42 + 1);
            } while (uVar42 < uVar33);
          }
          iVar44 = iVar44 + 1;
          iVar8 = *(int *)(param_3 + 0x270);
          lVar36 = lVar36 + 0x30;
          if (iVar8 <= iVar44) break;
          puVar34 = *(ulong **)(param_3 + 0x260);
        } while( true );
      }
      memcpy(*(void **)(param_3 + 0x268),*(void **)(lVar35 + 0x268),(long)iVar8 * 4);
    }
    param_3[0x231] = (rglMesh)0x1;
    lVar35 = *(long *)(param_3 + 0x1b8);
  }
  lVar36 = *(long *)(param_3 + 0x1c0) - lVar35 >> 3;
  uVar33 = lVar36 * -0x71c71c71c71c71c7;
  uVar42 = (ulong)((int)uVar33 + 1);
  if (uVar33 < uVar42) {
    std::vector<rglCorner,std::allocator<rglCorner>>::_M_default_append
              (this_00,uVar42 + lVar36 * 0x71c71c71c71c71c7);
    lVar35 = *(long *)(param_3 + 0x1b8);
  }
  else if (uVar42 < uVar33) {
    *(ulong *)(param_3 + 0x1c0) = lVar35 + uVar42 * 0x48;
  }
  rVar4 = param_3[0x231];
  puVar23 = (undefined8 *)(lVar35 + (long)(int)uVar33 * 0x48);
  *(undefined2 *)(puVar23 + 7) = uVar10;
  uVar31 = *(undefined8 *)(this + 0x9c);
  *(undefined4 *)((long)puVar23 + 0x44) = 0;
  puVar23[6] = uVar31;
  uVar31 = *(undefined8 *)(param_2 + 0x10);
  *(uint *)((long)puVar23 + 0x3c) = uVar29;
  *(undefined8 *)((long)puVar23 + 0x24) = uVar31;
  *(undefined4 *)((long)puVar23 + 0x2c) = *(undefined4 *)(param_2 + 0x18);
  *puVar23 = *(undefined8 *)(param_2 + 0x10);
  *(undefined4 *)(puVar23 + 1) = *(undefined4 *)(param_2 + 0x18);
  if (rVar4 == (rglMesh)0x0) {
    std::vector<rglCorner,std::allocator<rglCorner>>::operator=
              (this_00,(vector *)(*(long *)(param_3 + 0xb0) + 0x1b8));
    std::vector<rglCorner_skin_data,std::allocator<rglCorner_skin_data>>::operator=
              ((vector<rglCorner_skin_data,std::allocator<rglCorner_skin_data>> *)(param_3 + 0x1d0),
               (vector *)(*(long *)(param_3 + 0xb0) + 0x1d0));
    std::vector<rglMesh_vertex,std::allocator<rglMesh_vertex>>::operator=
              ((vector<rglMesh_vertex,std::allocator<rglMesh_vertex>> *)(param_3 + 0x1e8),
               (vector *)(*(long *)(param_3 + 0xb0) + 0x1e8));
    std::vector<rglVertex_group,std::allocator<rglVertex_group>>::operator=
              ((vector<rglVertex_group,std::allocator<rglVertex_group>> *)(param_3 + 0x200),
               (vector *)(*(long *)(param_3 + 0xb0) + 0x200));
    lVar35 = *(long *)(param_3 + 0xb0);
    *(undefined4 *)(param_3 + 0x270) = *(undefined4 *)(lVar35 + 0x270);
    if (*(void **)(param_3 + 0x268) != (void *)0x0) {
      operator_delete__(*(void **)(param_3 + 0x268));
      *(undefined8 *)(param_3 + 0x268) = 0;
    }
    puVar23 = *(undefined8 **)(param_3 + 0x260);
    if (puVar23 != (undefined8 *)0x0) {
      puVar27 = puVar23 + puVar23[-1] * 6;
      if (puVar27 != puVar23) {
        do {
          puVar23 = puVar27 + -6;
          if ((void *)puVar27[-3] != (void *)0x0) {
            ::operator_delete((void *)puVar27[-3]);
          }
          if ((void *)*puVar23 != (void *)0x0) {
            ::operator_delete((void *)*puVar23);
          }
          puVar27 = puVar23;
        } while (*(undefined8 **)(param_3 + 0x260) != puVar23);
      }
      operator_delete__(puVar23 + -1);
      *(undefined8 *)(param_3 + 0x260) = 0;
    }
    if (*(int *)(lVar35 + 0x270) != 0) {
      if (0x1fc0000000000000 < (ulong)(long)*(int *)(param_3 + 0x270)) goto LAB_00e678e2;
      pvVar15 = operator_new__((long)*(int *)(param_3 + 0x270) * 4);
      uVar30 = (ulong)*(int *)(param_3 + 0x270);
      *(void **)(param_3 + 0x268) = pvVar15;
      uVar42 = 0xffffffffffffffff;
      if (uVar30 < 0x2a8000000000001) {
        uVar42 = uVar30 * 0x30 + 8;
      }
      puVar16 = operator_new__(uVar42);
      puVar34 = puVar16 + 1;
      uVar42 = 0;
      *puVar16 = uVar30;
      puVar16 = puVar34;
      if (uVar30 != 0) {
        do {
          uVar42 = uVar42 + 1;
          *puVar16 = 0;
          puVar16[1] = 0;
          puVar16[2] = 0;
          puVar16[3] = 0;
          puVar16[4] = 0;
          puVar16[5] = 0;
          puVar16 = puVar16 + 6;
        } while (uVar30 != uVar42);
      }
      iVar8 = *(int *)(param_3 + 0x270);
      *(ulong **)(param_3 + 0x260) = puVar34;
      if (0 < iVar8) {
        iVar44 = 0;
        lVar36 = 0;
        do {
          pvVar40 = (vector<rglTrueVec3,std::allocator<rglTrueVec3>> *)((long)puVar34 + lVar36);
          plVar43 = (long *)(lVar36 + *(long *)(lVar35 + 0x260));
          lVar17 = *(long *)(pvVar40 + 8) - *(long *)pvVar40 >> 2;
          lVar37 = *plVar43;
          uVar30 = lVar17 * -0x5555555555555555;
          uVar42 = (plVar43[1] - lVar37 >> 2) * -0x5555555555555555;
          if (uVar30 < uVar42) {
            std::vector<rglTrueVec3,std::allocator<rglTrueVec3>>::_M_default_append
                      (pvVar40,uVar42 + lVar17 * 0x5555555555555555);
LAB_00e67572:
            lVar37 = *plVar43;
            uVar42 = (plVar43[1] - lVar37 >> 2) * -0x5555555555555555;
          }
          else if (uVar42 < uVar30) {
            *(long *)(pvVar40 + 8) = (plVar43[1] - lVar37) + *(long *)pvVar40;
            goto LAB_00e67572;
          }
          if (uVar42 != 0) {
            lVar17 = *(long *)pvVar40;
            uVar30 = 0;
            do {
              *(undefined8 *)(lVar17 + uVar30 * 0xc) = *(undefined8 *)(lVar37 + uVar30 * 0xc);
              *(undefined4 *)(lVar17 + 8 + uVar30 * 0xc) =
                   *(undefined4 *)(lVar37 + 8 + uVar30 * 0xc);
              uVar30 = (ulong)((int)uVar30 + 1);
            } while (uVar30 < uVar42);
          }
          lVar37 = plVar43[3];
          lVar17 = *(long *)(pvVar40 + 0x20) - *(long *)(pvVar40 + 0x18) >> 2;
          uVar42 = (plVar43[4] - lVar37 >> 2) * -0x5555555555555555;
          uVar30 = lVar17 * -0x5555555555555555;
          if (uVar30 < uVar42) {
            std::vector<rglTrueVec3,std::allocator<rglTrueVec3>>::_M_default_append
                      (pvVar40 + 0x18,uVar42 + lVar17 * 0x5555555555555555);
LAB_00e675f4:
            lVar37 = plVar43[3];
            uVar42 = (plVar43[4] - lVar37 >> 2) * -0x5555555555555555;
          }
          else if (uVar42 < uVar30) {
            *(long *)(pvVar40 + 0x20) = (plVar43[4] - lVar37) + *(long *)(pvVar40 + 0x18);
            goto LAB_00e675f4;
          }
          if (uVar42 != 0) {
            lVar17 = *(long *)(pvVar40 + 0x18);
            uVar30 = 0;
            do {
              *(undefined8 *)(lVar17 + uVar30 * 0xc) = *(undefined8 *)(lVar37 + uVar30 * 0xc);
              *(undefined4 *)(lVar17 + 8 + uVar30 * 0xc) =
                   *(undefined4 *)(lVar37 + 8 + uVar30 * 0xc);
              uVar30 = (ulong)((int)uVar30 + 1);
            } while (uVar30 < uVar42);
          }
          iVar44 = iVar44 + 1;
          iVar8 = *(int *)(param_3 + 0x270);
          lVar36 = lVar36 + 0x30;
          if (iVar8 <= iVar44) break;
          puVar34 = *(ulong **)(param_3 + 0x260);
        } while( true );
      }
      memcpy(*(void **)(param_3 + 0x268),*(void **)(lVar35 + 0x268),(long)iVar8 * 4);
    }
    param_3[0x231] = (rglMesh)0x1;
    lVar35 = *(long *)(param_3 + 0x1b8);
  }
  lVar36 = *(long *)(param_3 + 0x1c0) - lVar35 >> 3;
  uVar30 = lVar36 * -0x71c71c71c71c71c7;
  uVar42 = (ulong)((int)uVar30 + 1);
  if (uVar30 < uVar42) {
    std::vector<rglCorner,std::allocator<rglCorner>>::_M_default_append
              (this_00,uVar42 + lVar36 * 0x71c71c71c71c71c7);
    lVar35 = *(long *)(param_3 + 0x1b8);
  }
  else if (uVar42 < uVar30) {
    *(ulong *)(param_3 + 0x1c0) = lVar35 + uVar42 * 0x48;
  }
  rVar4 = param_3[0x231];
  puVar23 = (undefined8 *)(lVar35 + (long)(int)uVar30 * 0x48);
  *(undefined2 *)(puVar23 + 7) = uVar11;
  uVar31 = *(undefined8 *)(this + 0xa4);
  *(undefined4 *)((long)puVar23 + 0x44) = 0;
  puVar23[6] = uVar31;
  uVar31 = *(undefined8 *)(param_2 + 0x10);
  *(uint *)((long)puVar23 + 0x3c) = uVar29;
  *(undefined8 *)((long)puVar23 + 0x24) = uVar31;
  *(undefined4 *)((long)puVar23 + 0x2c) = *(undefined4 *)(param_2 + 0x18);
  *puVar23 = *(undefined8 *)(param_2 + 0x10);
  *(undefined4 *)(puVar23 + 1) = *(undefined4 *)(param_2 + 0x18);
  if (rVar4 == (rglMesh)0x0) {
    std::vector<rglCorner,std::allocator<rglCorner>>::operator=
              (this_00,(vector *)(*(long *)(param_3 + 0xb0) + 0x1b8));
    std::vector<rglCorner_skin_data,std::allocator<rglCorner_skin_data>>::operator=
              ((vector<rglCorner_skin_data,std::allocator<rglCorner_skin_data>> *)(param_3 + 0x1d0),
               (vector *)(*(long *)(param_3 + 0xb0) + 0x1d0));
    std::vector<rglMesh_vertex,std::allocator<rglMesh_vertex>>::operator=
              ((vector<rglMesh_vertex,std::allocator<rglMesh_vertex>> *)(param_3 + 0x1e8),
               (vector *)(*(long *)(param_3 + 0xb0) + 0x1e8));
    std::vector<rglVertex_group,std::allocator<rglVertex_group>>::operator=
              ((vector<rglVertex_group,std::allocator<rglVertex_group>> *)(param_3 + 0x200),
               (vector *)(*(long *)(param_3 + 0xb0) + 0x200));
    lVar35 = *(long *)(param_3 + 0xb0);
    *(undefined4 *)(param_3 + 0x270) = *(undefined4 *)(lVar35 + 0x270);
    if (*(void **)(param_3 + 0x268) != (void *)0x0) {
      operator_delete__(*(void **)(param_3 + 0x268));
      *(undefined8 *)(param_3 + 0x268) = 0;
    }
    puVar23 = *(undefined8 **)(param_3 + 0x260);
    if (puVar23 != (undefined8 *)0x0) {
      puVar27 = puVar23 + puVar23[-1] * 6;
      if (puVar27 != puVar23) {
        do {
          puVar23 = puVar27 + -6;
          if ((void *)puVar27[-3] != (void *)0x0) {
            ::operator_delete((void *)puVar27[-3]);
          }
          if ((void *)*puVar23 != (void *)0x0) {
            ::operator_delete((void *)*puVar23);
          }
          puVar27 = puVar23;
        } while (*(undefined8 **)(param_3 + 0x260) != puVar23);
      }
      operator_delete__(puVar23 + -1);
      *(undefined8 *)(param_3 + 0x260) = 0;
    }
    if (*(int *)(lVar35 + 0x270) != 0) {
      if (0x1fc0000000000000 < (ulong)(long)*(int *)(param_3 + 0x270)) {
LAB_00e678e2:
                    /* WARNING: Subroutine does not return */
        __cxa_throw_bad_array_new_length();
      }
      pvVar15 = operator_new__((long)*(int *)(param_3 + 0x270) * 4);
      uVar19 = (ulong)*(int *)(param_3 + 0x270);
      *(void **)(param_3 + 0x268) = pvVar15;
      uVar42 = 0xffffffffffffffff;
      if (uVar19 < 0x2a8000000000001) {
        uVar42 = uVar19 * 0x30 + 8;
      }
      puVar16 = operator_new__(uVar42);
      puVar34 = puVar16 + 1;
      uVar42 = 0;
      *puVar16 = uVar19;
      puVar16 = puVar34;
      if (uVar19 != 0) {
        do {
          uVar42 = uVar42 + 1;
          *puVar16 = 0;
          puVar16[1] = 0;
          puVar16[2] = 0;
          puVar16[3] = 0;
          puVar16[4] = 0;
          puVar16[5] = 0;
          puVar16 = puVar16 + 6;
        } while (uVar19 != uVar42);
      }
      iVar8 = *(int *)(param_3 + 0x270);
      *(ulong **)(param_3 + 0x260) = puVar34;
      if (0 < iVar8) {
        iVar44 = 0;
        lVar36 = 0;
        while( true ) {
          pvVar40 = (vector<rglTrueVec3,std::allocator<rglTrueVec3>> *)((long)puVar34 + lVar36);
          plVar43 = (long *)(lVar36 + *(long *)(lVar35 + 0x260));
          lVar17 = *(long *)(pvVar40 + 8) - *(long *)pvVar40 >> 2;
          uVar19 = lVar17 * -0x5555555555555555;
          lVar37 = *plVar43;
          uVar42 = (plVar43[1] - lVar37 >> 2) * -0x5555555555555555;
          if (uVar19 < uVar42) {
            std::vector<rglTrueVec3,std::allocator<rglTrueVec3>>::_M_default_append
                      (pvVar40,uVar42 + lVar17 * 0x5555555555555555);
            lVar37 = *plVar43;
            uVar42 = (plVar43[1] - lVar37 >> 2) * -0x5555555555555555;
          }
          else if (uVar42 < uVar19) {
            *(long *)(pvVar40 + 8) = (plVar43[1] - lVar37) + *(long *)pvVar40;
            lVar37 = *plVar43;
            uVar42 = (plVar43[1] - lVar37 >> 2) * -0x5555555555555555;
          }
          if (uVar42 != 0) {
            lVar17 = *(long *)pvVar40;
            uVar19 = 0;
            do {
              *(undefined8 *)(lVar17 + uVar19 * 0xc) = *(undefined8 *)(lVar37 + uVar19 * 0xc);
              *(undefined4 *)(lVar17 + 8 + uVar19 * 0xc) =
                   *(undefined4 *)(lVar37 + 8 + uVar19 * 0xc);
              uVar19 = (ulong)((int)uVar19 + 1);
            } while (uVar19 < uVar42);
          }
          lVar37 = plVar43[3];
          lVar17 = *(long *)(pvVar40 + 0x20) - *(long *)(pvVar40 + 0x18) >> 2;
          uVar42 = (plVar43[4] - lVar37 >> 2) * -0x5555555555555555;
          uVar19 = lVar17 * -0x5555555555555555;
          if (uVar19 < uVar42) {
            std::vector<rglTrueVec3,std::allocator<rglTrueVec3>>::_M_default_append
                      (pvVar40 + 0x18,uVar42 + lVar17 * 0x5555555555555555);
            lVar37 = plVar43[3];
            uVar42 = (plVar43[4] - lVar37 >> 2) * -0x5555555555555555;
          }
          else if (uVar42 < uVar19) {
            *(long *)(pvVar40 + 0x20) = (plVar43[4] - lVar37) + *(long *)(pvVar40 + 0x18);
            lVar37 = plVar43[3];
            uVar42 = (plVar43[4] - lVar37 >> 2) * -0x5555555555555555;
          }
          if (uVar42 != 0) {
            lVar17 = *(long *)(pvVar40 + 0x18);
            uVar19 = 0;
            do {
              *(undefined8 *)(lVar17 + uVar19 * 0xc) = *(undefined8 *)(lVar37 + uVar19 * 0xc);
              *(undefined4 *)(lVar17 + 8 + uVar19 * 0xc) =
                   *(undefined4 *)(lVar37 + 8 + uVar19 * 0xc);
              uVar19 = (ulong)((int)uVar19 + 1);
            } while (uVar19 < uVar42);
          }
          iVar44 = iVar44 + 1;
          iVar8 = *(int *)(param_3 + 0x270);
          lVar36 = lVar36 + 0x30;
          if (iVar8 <= iVar44) break;
          puVar34 = *(ulong **)(param_3 + 0x260);
        }
      }
      memcpy(*(void **)(param_3 + 0x268),*(void **)(lVar35 + 0x268),(long)iVar8 * 4);
    }
    param_3[0x231] = (rglMesh)0x1;
    lVar35 = *(long *)(param_3 + 0x1b8);
  }
  lVar36 = *(long *)(param_3 + 0x1c0) - lVar35 >> 3;
  uVar42 = lVar36 * -0x71c71c71c71c71c7;
  uVar19 = (ulong)((int)uVar42 + 1);
  if (uVar42 < uVar19) {
    std::vector<rglCorner,std::allocator<rglCorner>>::_M_default_append
              (this_00,uVar19 + lVar36 * 0x71c71c71c71c71c7);
    lVar35 = *(long *)(param_3 + 0x1b8);
  }
  else if (uVar19 < uVar42) {
    *(ulong *)(param_3 + 0x1c0) = lVar35 + uVar19 * 0x48;
  }
  rVar4 = param_3[0x230];
  puVar23 = (undefined8 *)(lVar35 + (long)(int)uVar42 * 0x48);
  *(undefined2 *)(puVar23 + 7) = uVar12;
  uVar31 = *(undefined8 *)(this + 0xac);
  *(undefined4 *)((long)puVar23 + 0x44) = 0;
  puVar23[6] = uVar31;
  uVar31 = *(undefined8 *)(param_2 + 0x10);
  *(uint *)((long)puVar23 + 0x3c) = uVar29;
  *(undefined8 *)((long)puVar23 + 0x24) = uVar31;
  *(undefined4 *)((long)puVar23 + 0x2c) = *(undefined4 *)(param_2 + 0x18);
  *puVar23 = *(undefined8 *)(param_2 + 0x10);
  *(undefined4 *)(puVar23 + 1) = *(undefined4 *)(param_2 + 0x18);
  if (rVar4 == (rglMesh)0x0) {
    std::vector<rglMesh_face,std::allocator<rglMesh_face>>::operator=
              ((vector<rglMesh_face,std::allocator<rglMesh_face>> *)(param_3 + 0x218),
               (vector *)(*(long *)(param_3 + 0xb0) + 0x218));
    param_3[0x230] = (rglMesh)0x1;
  }
  puVar18 = *(undefined2 **)(param_3 + 0x220);
  pvVar20 = *(void **)(param_3 + 0x218);
  sVar39 = (long)puVar18 - (long)pvVar20;
  lVar35 = (long)sVar39 >> 1;
  uVar19 = lVar35 * -0x5555555555555555;
  iVar8 = (int)uVar19;
  uVar41 = (ulong)(iVar8 + 1);
  pvVar15 = pvVar20;
  if (uVar19 < uVar41) {
    uVar41 = uVar41 + lVar35 * 0x5555555555555555;
    if ((ulong)((*(long *)(param_3 + 0x228) - (long)puVar18 >> 1) * -0x5555555555555555) < uVar41) {
      if (lVar35 * 0x5555555555555555 + 0x2aaaaaaaaaaaaaaaU < uVar41) goto LAB_00e676bf;
      uVar25 = uVar41;
      if (uVar41 <= uVar19) {
        uVar25 = uVar19;
      }
      uVar25 = uVar25 + uVar19;
      if ((uVar25 < 0x2aaaaaaaaaaaaaab) && (uVar19 <= uVar25)) {
        if (uVar25 != 0) {
          uVar25 = uVar25 * 6;
          goto LAB_00e67927;
        }
        lVar35 = 0;
        pvVar15 = (void *)0x0;
      }
      else {
        uVar25 = 0xfffffffffffffffc;
LAB_00e67927:
        pvVar15 = ::operator_new(uVar25);
        pvVar20 = *(void **)(param_3 + 0x218);
        lVar35 = uVar25 + (long)pvVar15;
        sVar39 = *(long *)(param_3 + 0x220) - (long)pvVar20;
        uVar19 = ((long)sVar39 >> 1) * -0x5555555555555555;
      }
      if (uVar19 != 0) {
        pvVar15 = memmove(pvVar15,pvVar20,sVar39);
      }
      puVar18 = (undefined2 *)(sVar39 + (long)pvVar15);
      uVar19 = uVar41;
      do {
        *puVar18 = 0;
        puVar18[1] = 0;
        puVar18[2] = 0;
        uVar19 = uVar19 - 1;
        puVar18 = puVar18 + 3;
      } while (uVar19 != 0);
      if (pvVar20 != (void *)0x0) {
        ::operator_delete(pvVar20);
      }
      *(void **)(param_3 + 0x218) = pvVar15;
      *(undefined2 **)(param_3 + 0x220) = (undefined2 *)(sVar39 + (long)pvVar15) + uVar41 * 3;
      *(long *)(param_3 + 0x228) = lVar35;
    }
    else {
      puVar22 = puVar18;
      uVar19 = uVar41;
      do {
        *puVar22 = 0;
        puVar22[1] = 0;
        puVar22[2] = 0;
        uVar19 = uVar19 - 1;
        puVar22 = puVar22 + 3;
      } while (uVar19 != 0);
      *(undefined2 **)(param_3 + 0x220) = puVar18 + uVar41 * 3;
    }
  }
  else if (uVar41 < uVar19) {
    *(void **)(param_3 + 0x220) = (void *)((long)pvVar20 + uVar41 * 6);
  }
  local_138 = (undefined2)uVar38;
  rVar4 = param_3[0x230];
  puVar18 = (undefined2 *)((long)pvVar15 + (long)iVar8 * 6);
  *puVar18 = local_138;
  local_120 = (undefined2)uVar33;
  puVar18[2] = (short)uVar30;
  puVar18[1] = local_120;
  if (rVar4 == (rglMesh)0x0) {
    std::vector<rglMesh_face,std::allocator<rglMesh_face>>::operator=
              ((vector<rglMesh_face,std::allocator<rglMesh_face>> *)(param_3 + 0x218),
               (vector *)(*(long *)(param_3 + 0xb0) + 0x218));
    pvVar15 = *(void **)(param_3 + 0x218);
    param_3[0x230] = (rglMesh)0x1;
  }
  puVar18 = *(undefined2 **)(param_3 + 0x220);
  sVar39 = (long)puVar18 - (long)pvVar15;
  lVar35 = (long)sVar39 >> 1;
  uVar33 = lVar35 * -0x5555555555555555;
  iVar8 = (int)uVar33;
  uVar38 = (ulong)(iVar8 + 1);
  pvVar20 = pvVar15;
  if (uVar33 < uVar38) {
    uVar38 = uVar38 + lVar35 * 0x5555555555555555;
    if ((ulong)((*(long *)(param_3 + 0x228) - (long)puVar18 >> 1) * -0x5555555555555555) < uVar38) {
      if (lVar35 * 0x5555555555555555 + 0x2aaaaaaaaaaaaaaaU < uVar38) {
LAB_00e676bf:
                    /* WARNING: Subroutine does not return */
        std::__throw_length_error("vector::_M_default_append");
      }
      uVar19 = uVar38;
      if (uVar38 <= uVar33) {
        uVar19 = uVar33;
      }
      uVar19 = uVar19 + uVar33;
      if ((uVar19 < 0x2aaaaaaaaaaaaaab) && (uVar33 <= uVar19)) {
        if (uVar19 != 0) {
          uVar19 = uVar19 * 6;
          goto LAB_00e64a89;
        }
        lVar35 = 0;
        pvVar20 = (void *)0x0;
      }
      else {
        uVar19 = 0xfffffffffffffffc;
LAB_00e64a89:
        pvVar20 = ::operator_new(uVar19);
        pvVar15 = *(void **)(param_3 + 0x218);
        lVar35 = uVar19 + (long)pvVar20;
        sVar39 = *(long *)(param_3 + 0x220) - (long)pvVar15;
        uVar33 = ((long)sVar39 >> 1) * -0x5555555555555555;
      }
      if (uVar33 != 0) {
        pvVar20 = memmove(pvVar20,pvVar15,sVar39);
      }
      puVar18 = (undefined2 *)(sVar39 + (long)pvVar20);
      uVar33 = uVar38;
      do {
        *puVar18 = 0;
        puVar18[1] = 0;
        puVar18[2] = 0;
        uVar33 = uVar33 - 1;
        puVar18 = puVar18 + 3;
      } while (uVar33 != 0);
      if (pvVar15 != (void *)0x0) {
        ::operator_delete(pvVar15);
      }
      *(void **)(param_3 + 0x218) = pvVar20;
      *(undefined2 **)(param_3 + 0x220) = (undefined2 *)(sVar39 + (long)pvVar20) + uVar38 * 3;
      *(long *)(param_3 + 0x228) = lVar35;
    }
    else {
      puVar22 = puVar18;
      uVar33 = uVar38;
      do {
        *puVar22 = 0;
        puVar22[1] = 0;
        puVar22[2] = 0;
        uVar33 = uVar33 - 1;
        puVar22 = puVar22 + 3;
      } while (uVar33 != 0);
      *(undefined2 **)(param_3 + 0x220) = puVar18 + uVar38 * 3;
    }
  }
  else if (uVar38 < uVar33) {
    *(void **)(param_3 + 0x220) = (void *)((long)pvVar15 + uVar38 * 6);
  }
  puVar18 = (undefined2 *)((long)pvVar20 + (long)iVar8 * 6);
  *puVar18 = local_138;
  local_130._0_2_ = (undefined2)uVar42;
  puVar18[1] = (short)uVar30;
  puVar18[2] = local_130._0_2_;
LAB_00e64b5a:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

