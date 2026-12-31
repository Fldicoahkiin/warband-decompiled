// Agent::refresh_meshes_and_encumbrance()  Linux 0x109c570

/* Agent::refresh_meshes_and_encumbrance() */

void __thiscall Agent::refresh_meshes_and_encumbrance(Agent *this)

{
  undefined8 *puVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  long *plVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long *plVar9;
  undefined8 *puVar10;
  uint uVar11;
  float fVar12;
  undefined4 uVar13;
  
  if (*(rglStrategic_entity **)(this + 0xa38) == (rglStrategic_entity *)0x0) {
    return;
  }
  Mission::equip_agent_entity
            (*(rglStrategic_entity **)(this + 0xa38),(int *)(this + 0x2c),(int *)(this + 0x2d0),
             (int *)(this + 0x2e0),(Item *)(this + 0x2d4),(rglMeta_mesh **)(this + 0x870),
             (int *)(this + 0xa24),(Item *)(this + 0x9a4),(int *)(this + 0xc),(int *)(this + 0x3c));
  Mission::equip_agent_entity_weapons
            (*(rglStrategic_entity **)(this + 0xa38),*(int *)(this + 0x2c),*(int *)(this + 0x2d0),
             (rglMeta_mesh **)(this + 0x870),(uint *)(this + 0x864),(Item *)(this + 0x9a4),
             *(int *)(this + 0xc));
  iVar4 = rgl_HLSL_mode;
  lVar8 = *(long *)(this + 0x920);
  if (lVar8 == 0) {
    lVar8 = *(long *)(this + 0x928);
    if (lVar8 == 0) goto LAB_0109c78b;
    if (rgl_HLSL_mode != 0) goto LAB_0109c6db;
  }
  else {
    if (rgl_HLSL_mode != 0) {
      iVar3 = *(int *)(lVar8 + 0xc0);
      if (0 < iVar3) {
        puVar10 = (undefined8 *)(lVar8 + 0x48);
        do {
          plVar5 = (long *)puVar10[1];
          for (plVar9 = (long *)*puVar10; plVar9 < plVar5; plVar9 = plVar9 + 1) {
            lVar6 = *(long *)(*plVar9 + 0xb0);
            if (lVar6 != 0) {
              cVar2 = *(char *)(lVar6 + 0x231);
              lVar7 = lVar6;
              while (cVar2 == '\0') {
                lVar7 = *(long *)(lVar7 + 0xb0);
                cVar2 = *(char *)(lVar7 + 0x231);
              }
              if (0 < *(int *)(lVar7 + 0x270)) {
                fVar12 = (float)*(int *)(*(long *)(lVar7 + 0x268) + -4 +
                                        (long)*(int *)(lVar7 + 0x270) * 4);
                uVar11 = -(uint)(fVar12 < 20.0);
                *(uint *)(lVar6 + 0x25c) = (uint)fVar12 & uVar11 | ~uVar11 & 0x41a00000;
              }
            }
          }
          puVar10 = puVar10 + 3;
        } while (puVar10 != (undefined8 *)(lVar8 + 0x60 + (ulong)(iVar3 - 1) * 0x18));
      }
      lVar8 = *(long *)(this + 0x928);
      if (lVar8 != 0) {
LAB_0109c6db:
        iVar3 = *(int *)(lVar8 + 0xc0);
        if (0 < iVar3) {
          puVar10 = (undefined8 *)(lVar8 + 0x48);
          do {
            plVar5 = (long *)puVar10[1];
            for (plVar9 = (long *)*puVar10; plVar9 < plVar5; plVar9 = plVar9 + 1) {
              lVar6 = *(long *)(*plVar9 + 0xb0);
              if (lVar6 != 0) {
                cVar2 = *(char *)(lVar6 + 0x231);
                lVar7 = lVar6;
                while (cVar2 == '\0') {
                  lVar7 = *(long *)(lVar7 + 0xb0);
                  cVar2 = *(char *)(lVar7 + 0x231);
                }
                if (0 < *(int *)(lVar7 + 0x270)) {
                  fVar12 = (float)*(int *)(*(long *)(lVar7 + 0x268) + -4 +
                                          (long)*(int *)(lVar7 + 0x270) * 4);
                  uVar11 = -(uint)(fVar12 < 20.0);
                  *(uint *)(lVar6 + 0x25c) = (uint)fVar12 & uVar11 | ~uVar11 & 0x41a00000;
                }
              }
            }
            puVar10 = puVar10 + 3;
          } while (puVar10 != (undefined8 *)(lVar8 + 0x60 + (ulong)(iVar3 - 1) * 0x18));
        }
      }
LAB_0109c78b:
      if ((((iVar4 != 0) && (-1 < *(int *)(this + 0xa00))) &&
          (lVar8 = *(long *)(this + (long)(*(int *)(this + 0xa00) + 9) * 8 + 0x870), lVar8 != 0)) &&
         (0 < *(int *)(lVar8 + 0xc0))) {
        puVar10 = (undefined8 *)(lVar8 + 0x48);
        puVar1 = (undefined8 *)(lVar8 + 0x60 + (ulong)(*(int *)(lVar8 + 0xc0) - 1) * 0x18);
        do {
          while( true ) {
            lVar8 = *(long *)*puVar10;
            *(undefined1 *)(lVar8 + 0x174) = 0;
            *(undefined4 *)(lVar8 + 0x164) = 0xffffffff;
            if ((*(uint *)(*(long *)(lVar8 + 0x150) + 0xb0) & 0x700) != 0x700) break;
            puVar10 = puVar10 + 3;
            *(undefined1 *)(lVar8 + 0x3c9) = 0;
            if (puVar10 == puVar1) goto LAB_0109c81b;
          }
          puVar10 = puVar10 + 3;
        } while (puVar10 != puVar1);
      }
      goto LAB_0109c81b;
    }
    iVar4 = *(int *)(lVar8 + 0xc0);
    *(undefined4 *)(lVar8 + 0xc) = 0;
    if (0 < iVar4) {
      puVar10 = (undefined8 *)(lVar8 + 0x48);
      do {
        plVar5 = (long *)puVar10[1];
        for (plVar9 = (long *)*puVar10; plVar9 < plVar5; plVar9 = plVar9 + 1) {
          lVar6 = *plVar9;
          cVar2 = *(char *)(lVar6 + 0x231);
          lVar7 = lVar6;
          while (cVar2 == '\0') {
            lVar7 = *(long *)(lVar7 + 0xb0);
            cVar2 = *(char *)(lVar7 + 0x231);
          }
          if (0 < *(int *)(lVar7 + 0x270)) {
            fVar12 = (float)*(int *)(*(long *)(lVar7 + 0x268) + -4 +
                                    (long)*(int *)(lVar7 + 0x270) * 4);
            uVar11 = -(uint)(fVar12 < 20.0);
            *(uint *)(lVar6 + 0x25c) = (uint)fVar12 & uVar11 | ~uVar11 & 0x41a00000;
          }
        }
        puVar10 = puVar10 + 3;
      } while (puVar10 != (undefined8 *)(lVar8 + 0x60 + (ulong)(iVar4 - 1) * 0x18));
    }
    lVar8 = *(long *)(this + 0x928);
    if (lVar8 == 0) goto LAB_0109c81b;
  }
  iVar4 = *(int *)(lVar8 + 0xc0);
  *(undefined4 *)(lVar8 + 0xc) = 0;
  if (0 < iVar4) {
    puVar10 = (undefined8 *)(lVar8 + 0x48);
    do {
      plVar5 = (long *)puVar10[1];
      for (plVar9 = (long *)*puVar10; plVar9 < plVar5; plVar9 = plVar9 + 1) {
        lVar6 = *plVar9;
        cVar2 = *(char *)(lVar6 + 0x231);
        lVar7 = lVar6;
        while (cVar2 == '\0') {
          lVar7 = *(long *)(lVar7 + 0xb0);
          cVar2 = *(char *)(lVar7 + 0x231);
        }
        if (0 < *(int *)(lVar7 + 0x270)) {
          fVar12 = (float)*(int *)(*(long *)(lVar7 + 0x268) + -4 + (long)*(int *)(lVar7 + 0x270) * 4
                                  );
          uVar11 = -(uint)(fVar12 < 20.0);
          *(uint *)(lVar6 + 0x25c) = (uint)fVar12 & uVar11 | ~uVar11 & 0x41a00000;
        }
      }
      puVar10 = puVar10 + 3;
    } while (puVar10 != (undefined8 *)(lVar8 + 0x60 + (ulong)(iVar4 - 1) * 0x18));
  }
LAB_0109c81b:
  uVar13 = calculate_encumberance(this);
  *(undefined4 *)(this + 0xa30) = uVar13;
  return;
}

