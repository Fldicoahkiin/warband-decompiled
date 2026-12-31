// Particle_system_manager::read(rglIO_Stream&)  Linux 0xee0cb0

/* Particle_system_manager::read(rglIO_Stream&) */

void __thiscall Particle_system_manager::read(Particle_system_manager *this,rglIO_Stream *param_1)

{
  long lVar1;
  rglString *prVar2;
  char cVar3;
  int iVar4;
  ulong *puVar5;
  long *plVar6;
  undefined8 uVar7;
  rglString *prVar8;
  rglString *prVar9;
  char *pcVar10;
  ulong uVar11;
  int iVar12;
  Particle_system_manager *pPVar13;
  long lVar14;
  ulong uVar15;
  undefined **local_48;
  
  (**(code **)(*(long *)param_1 + 0x88))(param_1,this + 8);
  prVar9 = *(rglString **)this;
  if (prVar9 != (rglString *)0x0) {
    prVar8 = prVar9 + *(long *)(prVar9 + -8) * 0x1e0;
    prVar2 = prVar8;
    if (prVar9 != prVar8) {
      do {
        prVar8 = prVar2 + -0x1e0;
        *(undefined8 *)(prVar2 + -0xa8) = 0;
        rglString::~rglString(prVar2 + -0x140);
        rglString::~rglString(prVar8);
        prVar2 = prVar8;
      } while (*(rglString **)this != prVar8);
    }
    operator_delete__(prVar8 + -8);
    *(undefined8 *)this = 0;
  }
  uVar15 = (ulong)*(int *)(this + 8);
  uVar11 = 0xffffffffffffffff;
  if (uVar15 < 0x44000000000001) {
    uVar11 = uVar15 * 0x1e0 + 8;
  }
  lVar14 = uVar15 - 1;
  puVar5 = operator_new__(uVar11);
  *puVar5 = uVar15;
  prVar9 = (rglString *)(puVar5 + 1);
  if (lVar14 != -1) {
    prVar8 = prVar9;
    do {
                    /* try { // try from 00ee0d93 to 00ee0d97 has its CatchHandler @ 00ee11cb */
      rglString::rglString(prVar8);
                    /* try { // try from 00ee0d9f to 00ee0da3 has its CatchHandler @ 00ee11d0 */
      rglString::rglString(prVar8 + 0xa0);
      lVar14 = lVar14 + -1;
      *(undefined8 *)(prVar8 + 0x138) = 0;
      prVar8 = prVar8 + 0x1e0;
    } while (lVar14 != -1);
  }
  iVar4 = *(int *)(this + 8);
  *(rglString **)this = prVar9;
  if (0 < iVar4) {
    lVar14 = 0;
    iVar12 = 0;
    while( true ) {
      prVar9 = prVar9 + lVar14;
      (**(code **)(*(long *)param_1 + 0x78))(param_1,prVar9);
      (**(code **)(*(long *)param_1 + 0x88))(param_1,prVar9 + 0x98);
      (**(code **)(*(long *)param_1 + 0x78))(param_1,prVar9 + 0xa0);
      (**(code **)(*(long *)param_1 + 0xb0))(param_1,prVar9 + 0x140);
      (**(code **)(*(long *)param_1 + 0xb0))(param_1,prVar9 + 0x14c);
      (**(code **)(*(long *)param_1 + 0xb0))(param_1,prVar9 + 0x150);
      (**(code **)(*(long *)param_1 + 0xb0))(param_1,prVar9 + 0x154);
      (**(code **)(*(long *)param_1 + 0xb0))(param_1,prVar9 + 0x158);
      (**(code **)(*(long *)param_1 + 0xb0))(param_1,prVar9 + 0x15c);
      plVar6 = (long *)(**(code **)(*(long *)param_1 + 0xb0))(param_1,prVar9 + 0x160);
      (**(code **)(*plVar6 + 0xb0))(plVar6,prVar9 + 0x164);
      plVar6 = (long *)(**(code **)(*(long *)param_1 + 0xb0))(param_1,prVar9 + 0x168);
      (**(code **)(*plVar6 + 0xb0))(plVar6,prVar9 + 0x16c);
      plVar6 = (long *)(**(code **)(*(long *)param_1 + 0xb0))(param_1,prVar9 + 0x170);
      (**(code **)(*plVar6 + 0xb0))(plVar6,prVar9 + 0x174);
      plVar6 = (long *)(**(code **)(*(long *)param_1 + 0xb0))(param_1,prVar9 + 0x178);
      (**(code **)(*plVar6 + 0xb0))(plVar6,prVar9 + 0x17c);
      plVar6 = (long *)(**(code **)(*(long *)param_1 + 0xb0))(param_1,prVar9 + 0x180);
      (**(code **)(*plVar6 + 0xb0))(plVar6,prVar9 + 0x184);
      plVar6 = (long *)(**(code **)(*(long *)param_1 + 0xb0))(param_1,prVar9 + 0x188);
      (**(code **)(*plVar6 + 0xb0))(plVar6,prVar9 + 0x18c);
      plVar6 = (long *)(**(code **)(*(long *)param_1 + 0xb0))(param_1,prVar9 + 400);
      (**(code **)(*plVar6 + 0xb0))(plVar6,prVar9 + 0x194);
      plVar6 = (long *)(**(code **)(*(long *)param_1 + 0xb0))(param_1,prVar9 + 0x198);
      (**(code **)(*plVar6 + 0xb0))(plVar6,prVar9 + 0x19c);
      plVar6 = (long *)(**(code **)(*(long *)param_1 + 0xb0))(param_1,prVar9 + 0x1a0);
      (**(code **)(*plVar6 + 0xb0))(plVar6,prVar9 + 0x1a4);
      plVar6 = (long *)(**(code **)(*(long *)param_1 + 0xb0))(param_1,prVar9 + 0x1a8);
      (**(code **)(*plVar6 + 0xb0))(plVar6,prVar9 + 0x1ac);
      plVar6 = (long *)(**(code **)(*(long *)param_1 + 0xb0))(param_1,prVar9 + 0x1b0);
      plVar6 = (long *)(**(code **)(*plVar6 + 0xb0))(plVar6,prVar9 + 0x1b4);
      (**(code **)(*plVar6 + 0xb0))(plVar6,prVar9 + 0x1b8);
      iVar12 = iVar12 + 1;
      lVar14 = lVar14 + 0x1e0;
      plVar6 = (long *)(**(code **)(*(long *)param_1 + 0xb0))(param_1,prVar9 + 0x1c0);
      plVar6 = (long *)(**(code **)(*plVar6 + 0xb0))(plVar6,prVar9 + 0x1c4);
      (**(code **)(*plVar6 + 0xb0))(plVar6,prVar9 + 0x1c8);
      (**(code **)(*(long *)param_1 + 0xb0))(param_1,prVar9 + 0x1d0);
      (**(code **)(*(long *)param_1 + 0xb0))(param_1,prVar9 + 0x1d4);
      lVar1 = *(long *)param_1;
      *(float *)(prVar9 + 0x1d4) = *(float *)(prVar9 + 0x1d4) * 0.017453292;
      (**(code **)(lVar1 + 0xb0))(param_1,prVar9 + 0x1d8);
      uVar7 = rglResource_manager::get_mesh((rglResource_manager *)rgl_rm,prVar9 + 0xa0);
      *(undefined8 *)(prVar9 + 0x138) = uVar7;
      iVar4 = *(int *)(this + 8);
      if (iVar4 <= iVar12) break;
      prVar9 = *(rglString **)this;
    }
  }
  local_48 = &PTR_s_psys_game_snow_0142d6e8;
  pPVar13 = this + 0xc;
  pcVar10 = "psys_game_rain";
  do {
    iVar12 = 0;
    lVar14 = 0;
    if (0 < iVar4) {
      do {
        cVar3 = rglString::operator==((rglString *)(lVar14 + *(long *)this),pcVar10);
        if (cVar3 != '\0') {
          *(int *)pPVar13 = iVar12;
          goto joined_r0x00ee1125;
        }
        iVar12 = iVar12 + 1;
        lVar14 = lVar14 + 0x1e0;
      } while (iVar12 < *(int *)(this + 8));
    }
    plVar6 = (long *)rglIO_text_stream::operator<<
                               ((rglIO_text_stream *)&rgl_log,
                                "WARNING: UNABLE TO MAP Particle System CODE: ");
    plVar6 = (long *)(**(code **)(*plVar6 + 0x20))(plVar6,pcVar10);
    (**(code **)(*plVar6 + 0x20))(plVar6,"\n");
    *(undefined4 *)pPVar13 = 0xffffffff;
joined_r0x00ee1125:
    if (pPVar13 + 4 == this + 0x38) {
      return;
    }
    pPVar13 = pPVar13 + 4;
    iVar4 = *(int *)(this + 8);
    pcVar10 = *local_48;
    local_48 = local_48 + 1;
  } while( true );
}

