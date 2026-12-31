// Mission_object_kind::read(rglIO_Stream&)  Linux 0xee1a20

/* Mission_object_kind::read(rglIO_Stream&) */

void __thiscall Mission_object_kind::read(Mission_object_kind *this,rglIO_Stream *param_1)

{
  int iVar1;
  char cVar2;
  rglBody *this_00;
  long *plVar3;
  float *pfVar4;
  undefined8 uVar5;
  undefined4 *puVar6;
  long lVar7;
  long in_FS_OFFSET;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float local_3c0;
  float local_3bc;
  float local_3b8;
  float local_3b4;
  float local_3b0;
  float local_3ac;
  undefined4 local_3a8;
  undefined4 local_3a4;
  undefined4 local_3a0;
  undefined4 local_398;
  undefined4 local_394;
  undefined4 local_390;
  undefined4 local_388;
  undefined4 local_384;
  undefined4 local_380;
  undefined4 local_378;
  undefined4 local_374;
  undefined4 local_370;
  rglString local_368 [20];
  int local_354;
  rglString local_2c8 [20];
  int local_2b4;
  char local_228 [520];
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  (**(code **)(*(long *)param_1 + 0x78))(param_1,this);
  (**(code **)(*(long *)param_1 + 0xa0))(param_1,this + 0x98);
  (**(code **)(*(long *)param_1 + 0x88))(param_1,this + 0xa0);
  if (*(int *)(this + 0xa0) == 0) {
    *(undefined4 *)(this + 0xa0) = 100;
  }
  rglString::rglString(local_368);
                    /* try { // try from 00ee1a9c to 00ee1aa0 has its CatchHandler @ 00ee1e8f */
  rglString::rglString(local_2c8);
                    /* try { // try from 00ee1aad to 00ee1d9b has its CatchHandler @ 00ee1e8a */
  (**(code **)(*(long *)param_1 + 0x78))(param_1,local_368);
  if (1 < local_354) {
    cVar2 = rglString::operator!=(local_368,"none");
    if (cVar2 != '\0') {
      lVar7 = rglResource_manager::create_meta_mesh_copy
                        ((rglResource_manager *)rgl_rm,local_368,true);
      *(long *)(this + 0xd0) = lVar7;
      local_3b4 = *(float *)(lVar7 + 0x1c);
      local_3bc = *(float *)(lVar7 + 0x28);
      local_3ac = *(float *)(lVar7 + 0x14);
      local_3b8 = *(float *)(lVar7 + 0x24);
      local_3c0 = *(float *)(lVar7 + 0x2c);
      local_3b0 = *(float *)(lVar7 + 0x18);
      fVar10 = (local_3bc + local_3b0) * 0.5;
      fVar9 = (local_3c0 + local_3b4) * 0.5;
      fVar8 = (local_3b8 + local_3ac) * 0.5;
      fVar11 = local_3bc - fVar10;
      *(float *)(this + 0xec) = fVar10;
      fVar10 = local_3c0 - fVar9;
      *(float *)(this + 0xf0) = fVar9;
      fVar9 = local_3b8 - fVar8;
      *(float *)(this + 0xe8) = fVar8;
      fVar9 = fVar10 * fVar10 + fVar11 * fVar11 + fVar9 * fVar9;
      fVar8 = SQRT(fVar9);
      if (NAN(fVar8)) {
        fVar8 = sqrtf(fVar9);
      }
      *(float *)(this + 0xf8) = fVar8;
      goto LAB_00ee1b02;
    }
  }
  local_3c0 = -10000.0;
  local_3bc = -10000.0;
  local_3b8 = -10000.0;
  local_3b4 = 10000.0;
  local_3b0 = 10000.0;
  local_3ac = 10000.0;
LAB_00ee1b02:
  (**(code **)(*(long *)param_1 + 0x78))(param_1,local_2c8);
  if (1 < local_2b4) {
    this_00 = (rglBody *)rglResource_manager::get_body((rglResource_manager *)rgl_rm,local_2c8);
    *(rglBody **)(this + 0xd8) = this_00;
    if (this_00 != (rglBody *)0x0) {
      plVar3 = (long *)rglBody::create_entity_body_instance(this_00);
      lVar7 = *plVar3;
      *(long **)(this + 0xe0) = plVar3;
      local_3a8 = 0x3f800000;
      local_3a4 = 0;
      local_3a0 = 0;
      local_398 = 0;
      local_394 = 0x3f800000;
      local_390 = 0;
      local_388 = 0;
      local_384 = 0;
      local_380 = 0x3f800000;
      local_378 = 0;
      local_374 = 0;
      local_370 = 0;
      (**(code **)(lVar7 + 0x48))(plVar3,&local_3a8);
      pfVar4 = (float *)(**(code **)(**(long **)(this + 0xe0) + 0x60))();
      if (local_3b8 <= *pfVar4) {
        local_3b8 = *pfVar4;
      }
      if (local_3bc <= pfVar4[1]) {
        local_3bc = pfVar4[1];
      }
      if (local_3c0 <= pfVar4[2]) {
        local_3c0 = pfVar4[2];
      }
      pfVar4 = (float *)(**(code **)(**(long **)(this + 0xe0) + 0x58))();
      if (*pfVar4 <= local_3ac) {
        local_3ac = *pfVar4;
      }
      if (pfVar4[1] <= local_3b0) {
        local_3b0 = pfVar4[1];
      }
      if (pfVar4[2] <= local_3b4) {
        local_3b4 = pfVar4[2];
      }
      fVar10 = (local_3b0 + local_3bc) * 0.5;
      fVar9 = (local_3b4 + local_3c0) * 0.5;
      fVar8 = (local_3ac + local_3b8) * 0.5;
      local_3bc = local_3bc - fVar10;
      *(float *)(this + 0xec) = fVar10;
      local_3c0 = local_3c0 - fVar9;
      *(float *)(this + 0xf0) = fVar9;
      local_3b8 = local_3b8 - fVar8;
      *(float *)(this + 0xe8) = fVar8;
      fVar9 = local_3c0 * local_3c0 + local_3bc * local_3bc + local_3b8 * local_3b8;
      fVar8 = SQRT(fVar9);
      if (NAN(fVar8)) {
        fVar8 = sqrtf(fVar9);
      }
      *(float *)(this + 0xf8) = fVar8;
    }
  }
  uVar5 = rglString::char_p((rglString *)this);
  __snprintf_chk(local_228,0x200,1,0x200,"Mission object %s",uVar5);
  Simple_trigger_list::read((Simple_trigger_list *)(this + 0x100),param_1,local_228,0);
  uVar5 = DAT_040ff1b0;
  iVar1 = *(int *)(this + 0x100);
  if (0 < iVar1) {
    lVar7 = *(long *)(this + 0x108);
    puVar6 = (undefined4 *)(lVar7 + 0xb0);
    do {
      *puVar6 = 2;
      *(undefined8 *)(puVar6 + 2) = uVar5;
      puVar6 = puVar6 + 0x30;
    } while ((undefined4 *)(lVar7 + 0x170 + (ulong)(iVar1 - 1) * 0xc0) != puVar6);
  }
  rglString::~rglString(local_2c8);
  rglString::~rglString(local_368);
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

