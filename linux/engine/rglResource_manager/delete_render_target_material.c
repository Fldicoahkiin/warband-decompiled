// rglResource_manager::delete_render_target_material(rglMaterial*)  Linux 0xe39860

/* rglResource_manager::delete_render_target_material(rglMaterial*) */

void __thiscall
rglResource_manager::delete_render_target_material(rglResource_manager *this,rglMaterial *param_1)

{
  long *plVar1;
  rglResource_manager *prVar2;
  undefined8 *puVar3;
  long *plVar4;
  long lVar5;
  long *plVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  long *plVar9;
  
  if (*(rglTexture **)(param_1 + 0x170) != (rglTexture *)0x0) {
    delete_render_target_texture(this,*(rglTexture **)(param_1 + 0x170));
  }
  plVar1 = *(long **)(this + 0x4e0);
  plVar9 = *(long **)(this + 0x4d8);
  lVar5 = (long)plVar1 - (long)plVar9;
  if (lVar5 >> 5 < 1) {
LAB_00e39921:
    lVar5 = lVar5 >> 3;
    if (lVar5 == 2) {
LAB_00e39b1b:
      if (param_1 != (rglMaterial *)*plVar9) {
        plVar9 = plVar9 + 1;
LAB_00e39b29:
        if (param_1 != (rglMaterial *)*plVar9) goto LAB_00e39940;
      }
      goto LAB_00e39a50;
    }
    if (lVar5 == 3) {
      if (param_1 == (rglMaterial *)*plVar9) goto LAB_00e39a50;
      plVar9 = plVar9 + 1;
      goto LAB_00e39b1b;
    }
    if (lVar5 == 1) goto LAB_00e39b29;
  }
  else {
    if (param_1 != (rglMaterial *)*plVar9) {
      if (param_1 == (rglMaterial *)plVar9[1]) {
        plVar9 = plVar9 + 1;
      }
      else if (param_1 == (rglMaterial *)plVar9[2]) {
        plVar9 = plVar9 + 2;
      }
      else {
        if (param_1 != (rglMaterial *)plVar9[3]) {
          plVar6 = plVar9 + (lVar5 >> 5) * 4;
          plVar4 = plVar9;
          while (plVar9 = plVar4 + 4, plVar6 != plVar9) {
            if (param_1 == (rglMaterial *)plVar4[4]) goto LAB_00e39a50;
            if (param_1 == (rglMaterial *)plVar4[5]) {
              plVar9 = plVar4 + 5;
              goto LAB_00e39a50;
            }
            if (param_1 == (rglMaterial *)plVar4[6]) {
              plVar9 = plVar4 + 6;
              goto LAB_00e39a50;
            }
            if (param_1 == (rglMaterial *)plVar4[7]) {
              plVar9 = plVar4 + 7;
              goto LAB_00e39a50;
            }
            plVar4 = plVar9;
          }
          lVar5 = (long)plVar1 - (long)plVar9;
          goto LAB_00e39921;
        }
        plVar9 = plVar9 + 3;
      }
    }
LAB_00e39a50:
    if (plVar1 != plVar9) {
      puVar3 = (undefined8 *)*plVar9;
      if (puVar3 != (undefined8 *)0x0) {
        puVar7 = puVar3 + puVar3[-1] * 0x36;
        while (puVar8 = puVar7, puVar3 != puVar7) {
          while( true ) {
            puVar7 = puVar8 + -0x36;
            if (*(code **)*puVar7 == rglMaterial::~rglMaterial) break;
            (**(code **)*puVar7)(puVar7);
            puVar8 = puVar7;
            if (puVar3 == puVar7) goto LAB_00e39ad0;
          }
          *puVar7 = &PTR__rglMaterial_0141c160;
          rglString::~rglString((rglString *)(puVar8 + -0x1f));
          *puVar7 = &PTR__rglResource_01417340;
          rglString::~rglString((rglString *)(puVar8 + -0x35));
        }
LAB_00e39ad0:
        operator_delete__(puVar3 + -1);
      }
      std::vector<rglMaterial*,std::allocator<rglMaterial*>>::_M_erase
                ((vector<rglMaterial*,std::allocator<rglMaterial*>> *)(this + 0x4d8),plVar9);
    }
  }
LAB_00e39940:
  for (prVar2 = *(rglResource_manager **)(this + 0x550); this + 0x550 != prVar2;
      prVar2 = *(rglResource_manager **)prVar2) {
    if (param_1 == *(rglMaterial **)(prVar2 + 0x10)) {
      *(long *)(this + 0x560) = *(long *)(this + 0x560) + -1;
      std::__detail::_List_node_base::_M_unhook();
      ::operator_delete(prVar2);
      break;
    }
  }
  plVar1 = *(long **)(this + 0x4c8);
  plVar9 = *(long **)(this + 0x4c0);
  lVar5 = (long)plVar1 - (long)plVar9;
  if (0 < lVar5 >> 5) {
    if (param_1 == (rglMaterial *)*plVar9) goto LAB_00e39a28;
    if (param_1 == (rglMaterial *)plVar9[1]) {
      plVar9 = plVar9 + 1;
      goto LAB_00e39a28;
    }
    if (param_1 == (rglMaterial *)plVar9[2]) {
      plVar9 = plVar9 + 2;
      goto LAB_00e39a28;
    }
    if ((rglMaterial *)plVar9[3] == param_1) {
      plVar9 = plVar9 + 3;
      goto LAB_00e39a28;
    }
    plVar6 = plVar9 + (lVar5 >> 5) * 4;
    plVar4 = plVar9;
    while (plVar9 = plVar4 + 4, plVar9 != plVar6) {
      if (param_1 == (rglMaterial *)plVar4[4]) goto LAB_00e39a28;
      if (param_1 == (rglMaterial *)plVar4[5]) {
        plVar9 = plVar4 + 5;
        goto LAB_00e39a28;
      }
      if (param_1 == (rglMaterial *)plVar4[6]) {
        plVar9 = plVar4 + 6;
        goto LAB_00e39a28;
      }
      if (param_1 == (rglMaterial *)plVar4[7]) {
        plVar9 = plVar4 + 7;
        goto LAB_00e39a28;
      }
      plVar4 = plVar9;
    }
    lVar5 = (long)plVar1 - (long)plVar6;
  }
  lVar5 = lVar5 >> 3;
  if (lVar5 == 2) {
LAB_00e39ba6:
    if (param_1 == (rglMaterial *)*plVar9) goto LAB_00e39a28;
    plVar9 = plVar9 + 1;
  }
  else {
    if (lVar5 == 3) {
      if (param_1 == (rglMaterial *)*plVar9) goto LAB_00e39a28;
      plVar9 = plVar9 + 1;
      goto LAB_00e39ba6;
    }
    if (lVar5 != 1) {
      return;
    }
  }
  if (param_1 != (rglMaterial *)*plVar9) {
    return;
  }
LAB_00e39a28:
  if (plVar1 != plVar9) {
    std::vector<rglMaterial*,std::allocator<rglMaterial*>>::_M_erase
              ((vector<rglMaterial*,std::allocator<rglMaterial*>> *)(this + 0x4c0));
  }
  return;
}

