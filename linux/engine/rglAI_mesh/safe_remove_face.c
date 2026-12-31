// rglAI_mesh::safe_remove_face(rglAI_mesh_face*)  Linux 0xdeffc0

/* rglAI_mesh::safe_remove_face(rglAI_mesh_face*) */

void __thiscall rglAI_mesh::safe_remove_face(rglAI_mesh *this,rglAI_mesh_face *param_1)

{
  long *plVar1;
  uint uVar2;
  rglAI_mesh_face *prVar3;
  long *plVar4;
  rglAI_mesh_face *prVar5;
  uint uVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long *plVar11;
  int iVar12;
  long lVar13;
  int iVar14;
  long lVar15;
  bool bVar16;
  
  plVar11 = cur_mission;
  uVar2 = *(uint *)(cur_mission + 1);
  if (0 < (int)uVar2) {
    uVar6 = 0;
    lVar8 = *(long *)cur_mission[5];
    iVar12 = *(int *)(lVar8 + 8);
    while (iVar12 == 0) {
      uVar6 = uVar6 + 1;
      if (uVar6 == uVar2) goto LAB_00df00ba;
      lVar8 = ((long *)cur_mission[5])[uVar6 >> 4];
      iVar12 = *(int *)(lVar8 + 8 + (ulong)(uVar6 & 0xf) * 0x94c0);
    }
    do {
      lVar8 = lVar8 + (ulong)(uVar6 & 0xf) * 0x94c0;
      if (*(rglAI_mesh_face **)(lVar8 + 0x93b8) == param_1) {
        *(undefined8 *)(lVar8 + 0x93b8) = 0;
      }
      if (param_1 == *(rglAI_mesh_face **)(lVar8 + 0xa68)) {
        *(undefined8 *)(lVar8 + 0xa68) = 0;
      }
      if (param_1 == *(rglAI_mesh_face **)(lVar8 + 0xa70)) {
        *(undefined8 *)(lVar8 + 0xa70) = 0;
      }
      if (0 < *(int *)(lVar8 + 0x8b60)) {
        plVar4 = (long *)(lVar8 + 0xb58);
        plVar1 = (long *)(lVar8 + 0xb60 + (ulong)(*(int *)(lVar8 + 0x8b60) - 1) * 8);
        do {
          while (param_1 != (rglAI_mesh_face *)*plVar4) {
            plVar4 = plVar4 + 1;
            if (plVar4 == plVar1) goto LAB_00df007e;
          }
          *plVar4 = 0;
          plVar4 = plVar4 + 1;
        } while (plVar4 != plVar1);
      }
LAB_00df007e:
      uVar6 = uVar6 + 1;
      if ((int)uVar2 <= (int)uVar6) break;
      while (lVar8 = *(long *)(plVar11[5] + (ulong)(uVar6 >> 4) * 8),
            *(int *)(lVar8 + 8 + (ulong)(uVar6 & 0xf) * 0x94c0) == 0) {
        uVar6 = uVar6 + 1;
        if (uVar6 == uVar2) goto LAB_00df00ba;
      }
    } while( true );
  }
LAB_00df00ba:
  bVar16 = basic_game._32304_4_ == 0;
  plVar4 = plVar11 + 0x14de;
  do {
    lVar10 = plVar4[1];
    lVar8 = *plVar4;
    lVar15 = 0;
    uVar7 = 1;
    if ((lVar10 - lVar8 >> 6) * -0xf4898d5f85bb395 != 0) {
      while( true ) {
        if (param_1 == *(rglAI_mesh_face **)(lVar8 + lVar15 + 0x80)) {
          *(undefined8 *)(lVar8 + lVar15 + 0x80) = 0;
          lVar8 = *plVar4;
          lVar10 = plVar4[1];
        }
        lVar15 = lVar15 + 0x10c0;
        if ((ulong)((lVar10 - lVar8 >> 6) * -0xf4898d5f85bb395) <= uVar7) break;
        uVar7 = uVar7 + 1;
      }
    }
    plVar4 = plVar4 + 4;
  } while (plVar4 != plVar11 + (ulong)((-(uint)bVar16 & 0xffffff0d) + 0xfa) * 4 + 0x14e2);
  lVar8 = *plVar11;
  lVar10 = 0;
  iVar12 = 0;
  if (0 < *(int *)(lVar8 + 8)) {
    do {
      if (0 < *(int *)(lVar8 + 0xc)) {
        lVar15 = 0;
        iVar14 = 0;
        do {
          lVar13 = lVar15 + *(long *)(*(long *)(lVar8 + 0x28) + lVar10);
          plVar11 = *(long **)(lVar13 + 0x38);
          plVar4 = *(long **)(lVar13 + 0x30);
          lVar8 = (long)plVar11 - (long)plVar4 >> 3;
          if (lVar8 != 0) {
            if (param_1 != (rglAI_mesh_face *)*plVar4) {
              lVar9 = 0;
              do {
                plVar4 = plVar4 + 1;
                if (lVar8 + -1 == lVar9) goto LAB_00df0209;
                lVar9 = lVar9 + 1;
              } while (param_1 != (rglAI_mesh_face *)*plVar4);
            }
            plVar1 = plVar4 + 1;
            if ((plVar11 != plVar1) && ((long)plVar11 - (long)plVar1 >> 3 != 0)) {
              memmove(plVar4,plVar1,(long)plVar11 - (long)plVar1);
              plVar11 = *(long **)(lVar13 + 0x38);
            }
            *(long **)(lVar13 + 0x38) = plVar11 + -1;
          }
LAB_00df0209:
          iVar14 = iVar14 + 1;
          lVar15 = lVar15 + 0x50;
          lVar8 = *cur_mission;
        } while (iVar14 < *(int *)(lVar8 + 0xc));
      }
      iVar12 = iVar12 + 1;
      lVar10 = lVar10 + 8;
    } while (iVar12 < *(int *)(lVar8 + 8));
  }
  prVar3 = *(rglAI_mesh_face **)(this + 0x88);
  if (param_1 == prVar3) {
    *(undefined8 *)(this + 0x88) = *(undefined8 *)(param_1 + 0x20);
    if (param_1 == *(rglAI_mesh_face **)(this + 0x90)) {
      *(undefined8 *)(this + 0x90) = 0;
    }
LAB_00df0314:
    lVar8 = *(long *)(this + 0x98);
    *(undefined8 *)(param_1 + 0x20) = *(undefined8 *)(lVar8 + 0x20);
    *(rglAI_mesh_face **)(lVar8 + 0x20) = param_1;
    *(int *)(this + 0xa0) = *(int *)(this + 0xa0) + -1;
    return;
  }
  if (prVar3 != (rglAI_mesh_face *)0x0) {
    prVar5 = *(rglAI_mesh_face **)(prVar3 + 0x20);
    if (param_1 == *(rglAI_mesh_face **)(prVar3 + 0x20)) {
      prVar5 = prVar3;
LAB_00df02fe:
      prVar3 = *(rglAI_mesh_face **)(this + 0x90);
      *(undefined8 *)(prVar5 + 0x20) = *(undefined8 *)(param_1 + 0x20);
      if (param_1 == prVar3) {
        *(rglAI_mesh_face **)(this + 0x90) = prVar5;
      }
      goto LAB_00df0314;
    }
    for (; prVar5 != (rglAI_mesh_face *)0x0; prVar5 = *(rglAI_mesh_face **)(prVar5 + 0x20)) {
      if (param_1 == *(rglAI_mesh_face **)(prVar5 + 0x20)) goto LAB_00df02fe;
    }
  }
  return;
}

