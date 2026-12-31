// rglSkel_body_manager::read_data(rglString const&, rglString const&)  Linux 0xf2a9e0

/* rglSkel_body_manager::read_data(rglString const&, rglString const&) */

void __thiscall
rglSkel_body_manager::read_data(rglSkel_body_manager *this,rglString *param_1,rglString *param_2)

{
  uint *puVar1;
  char cVar2;
  int iVar3;
  char *pcVar4;
  long lVar5;
  TiXmlElement *this_00;
  TiXmlElement *this_01;
  ulong *puVar6;
  rglBone_body *prVar7;
  rglString *prVar8;
  rglString *prVar9;
  long lVar10;
  ulong uVar11;
  rglString *prVar12;
  long in_FS_OFFSET;
  byte bVar13;
  float fVar14;
  float fVar15;
  TiXmlElement *local_550;
  rglString *local_540;
  int local_530;
  int local_52c;
  undefined ***local_528 [2];
  long local_518 [2];
  TiXmlElement *local_508 [2];
  TiXmlHandle local_4f8 [16];
  long *local_4e8 [2];
  TiXmlElement *local_4d8 [2];
  TiXmlHandle local_4c8 [16];
  long *local_4b8;
  double local_4b0;
  double local_4a8;
  double local_4a0;
  double local_498;
  double local_490;
  double local_488;
  double local_480;
  double local_478;
  double local_470;
  double local_468;
  double local_460;
  double local_458;
  double local_450;
  double local_448;
  double local_440;
  double local_438;
  double local_430;
  double local_428;
  double local_420;
  double local_418;
  double local_410;
  double local_408;
  double local_400;
  rglBone_body *local_3f8;
  rglBone_body *local_3f0;
  rglBone_body *local_3e8 [2];
  undefined **local_3d8 [11];
  undefined8 *local_380;
  undefined **local_368 [11];
  undefined8 *local_310;
  uint local_2f8;
  undefined4 uStack_2f4;
  undefined4 local_2f0;
  undefined4 uStack_2ec;
  uint local_2e8;
  undefined4 uStack_2e4;
  undefined4 local_2e0;
  undefined4 uStack_2dc;
  undefined4 local_2d8;
  undefined4 uStack_2d4;
  undefined1 local_2d0;
  undefined1 uStack_2cf;
  ushort uStack_2ce;
  undefined4 uStack_2cc;
  rglString local_2c8 [160];
  rglString local_228 [152];
  rglString *local_190;
  rglString *local_188;
  undefined8 local_180;
  rglString local_178 [152];
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 uStack_d0;
  undefined4 local_cc;
  undefined4 uStack_c8;
  undefined4 local_c4;
  undefined4 uStack_c0;
  undefined4 local_bc;
  undefined4 uStack_b8;
  undefined4 local_b4;
  undefined4 uStack_b0;
  undefined4 local_ac;
  undefined4 uStack_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  void *local_90;
  undefined8 local_88;
  undefined8 local_80;
  void *local_78;
  undefined8 local_70;
  undefined8 local_68;
  void *local_60;
  undefined8 local_58;
  undefined8 local_50;
  long local_40;
  
  bVar13 = 0;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  rglString::rglString(local_2c8,param_1);
                    /* try { // try from 00f2aa24 to 00f2aa45 has its CatchHandler @ 00f2ab90 */
  rglString::append(local_2c8,param_2);
  pcVar4 = (char *)rglString::char_p(local_2c8);
  TiXmlDocument::TiXmlDocument((TiXmlDocument *)local_3d8,pcVar4);
                    /* try { // try from 00f2aa50 to 00f2ab43 has its CatchHandler @ 00f2ab21 */
  cVar2 = TiXmlDocument::LoadFile((TiXmlDocument *)local_3d8,0);
  if (cVar2 == '\0') {
    pcVar4 = (char *)rglString::char_p(param_2);
    TiXmlDocument::TiXmlDocument((TiXmlDocument *)local_368,pcVar4);
                    /* try { // try from 00f2ab4f to 00f2ab53 has its CatchHandler @ 00f2ab88 */
    TiXmlDocument::operator=((TiXmlDocument *)local_3d8,(TiXmlDocument *)local_368);
    local_368[0] = &PTR__TiXmlDocument_01442388;
    if ((local_310 != &TiXmlString::nullrep_) && (local_310 != (undefined8 *)0x0)) {
      operator_delete__(local_310);
    }
    TiXmlNode::~TiXmlNode((TiXmlNode *)local_368);
  }
  while (cVar2 = TiXmlDocument::LoadFile((TiXmlDocument *)local_3d8,0), cVar2 == '\0') {
    __printf_chk(1,"Error: %s\n","Unable To Load Skeleton Body File!");
    rgl_error("Exiting...");
  }
  local_528[0] = local_3d8;
  local_518[0] = 0;
  TiXmlHandle::FirstChildElement(local_368,(TiXmlHandle *)local_528);
                    /* try { // try from 00f2ab98 to 00f2abf4 has its CatchHandler @ 00f2ab21 */
  if ((((local_368[0] == (undefined **)0x0) ||
       (*(code **)(*local_368[0] + 0x58) == TiXmlNode::ToElement)) ||
      (lVar5 = (**(code **)(*local_368[0] + 0x58))(), lVar5 == 0)) ||
     ((*(code **)(*local_368[0] + 0x58) == TiXmlNode::ToElement ||
      (lVar5 = (**(code **)(*local_368[0] + 0x58))(), lVar5 == 0)))) {
    TiXmlDocument::~TiXmlDocument((TiXmlDocument *)local_3d8);
    rglString::~rglString(local_2c8);
  }
  else {
    local_518[0] = lVar5;
    TiXmlHandle::FirstChild(local_3e8,(TiXmlHandle *)local_518,"Skeletons");
    TiXmlHandle::FirstChild(local_368,(TiXmlHandle *)local_3e8);
                    /* try { // try from 00f2ac86 to 00f2aca9 has its CatchHandler @ 00f2ab21 */
    if (((local_368[0] != (undefined **)0x0) &&
        (*(code **)(*local_368[0] + 0x58) != TiXmlNode::ToElement)) &&
       ((lVar5 = (**(code **)(*local_368[0] + 0x58))(), lVar5 != 0 &&
        ((*(code **)(*local_368[0] + 0x58) != TiXmlNode::ToElement &&
         (local_550 = (TiXmlElement *)(**(code **)(*local_368[0] + 0x58))(),
         local_550 != (TiXmlElement *)0x0)))))) {
      do {
        local_540 = local_228;
        for (lVar5 = 0x16; lVar5 != 0; lVar5 = lVar5 + -1) {
          *(undefined8 *)local_540 = 0;
          local_540 = local_540 + ((ulong)bVar13 * -2 + 1) * 8;
        }
        rglString::rglString(local_228);
        local_190 = (rglString *)0x0;
        local_188 = (rglString *)0x0;
        local_180 = 0;
        prVar12 = *(rglString **)(this + 8);
        if (prVar12 == *(rglString **)(this + 0x10)) {
                    /* try { // try from 00f2ae7f to 00f2ae83 has its CatchHandler @ 00f2bd91 */
          std::vector<rglSkeleton_fix,std::allocator<rglSkeleton_fix>>::
          _M_emplace_back_aux<rglSkeleton_fix>
                    ((vector<rglSkeleton_fix,std::allocator<rglSkeleton_fix>> *)this,
                     (rglSkeleton_fix *)local_228);
          prVar12 = local_188;
          prVar9 = local_190;
          if (local_188 != local_190) {
            do {
              if (*(void **)(prVar9 + 0x118) != (void *)0x0) {
                ::operator_delete(*(void **)(prVar9 + 0x118));
              }
              if (*(void **)(prVar9 + 0x100) != (void *)0x0) {
                ::operator_delete(*(void **)(prVar9 + 0x100));
              }
              if (*(void **)(prVar9 + 0xe8) != (void *)0x0) {
                ::operator_delete(*(void **)(prVar9 + 0xe8));
              }
              prVar8 = prVar9 + 0x130;
              rglString::~rglString(prVar9);
              prVar9 = prVar8;
            } while (prVar8 != prVar12);
            prVar12 = local_190;
          }
          if (prVar12 != (rglString *)0x0) {
            ::operator_delete(prVar12);
          }
        }
        else {
          lVar5 = 0;
          if (prVar12 != (rglString *)0x0) {
                    /* try { // try from 00f2ace0 to 00f2ace4 has its CatchHandler @ 00f2bd91 */
            rglString::rglString(prVar12,local_228);
            *(undefined8 *)(prVar12 + 0x98) = 0;
            *(undefined8 *)(prVar12 + 0xa0) = 0;
            *(undefined8 *)(prVar12 + 0xa8) = 0;
            *(rglString **)(prVar12 + 0x98) = local_190;
            *(rglString **)(prVar12 + 0xa0) = local_188;
            *(undefined8 *)(prVar12 + 0xa8) = local_180;
            lVar5 = *(long *)(this + 8);
          }
          *(long *)(this + 8) = lVar5 + 0xb0;
        }
        rglString::~rglString(local_228);
        prVar12 = (rglString *)
                  (*(long *)this +
                  ((*(long *)(this + 8) - *(long *)this >> 4) * 0x2e8ba2e8ba2e8ba3 + -1) * 0xb0);
                    /* try { // try from 00f2ad9a to 00f2ae3a has its CatchHandler @ 00f2ab21 */
        pcVar4 = (char *)TiXmlElement::Attribute(local_550,"name");
        if (pcVar4 != (char *)0x0) {
          rglString::operator=(prVar12,pcVar4);
        }
        local_508[0] = local_550;
        TiXmlHandle::FirstChild(local_4f8,(TiXmlHandle *)local_508,"Bones");
        TiXmlHandle::FirstChild(local_4e8,local_4f8);
                    /* try { // try from 00f2af05 to 00f2af48 has its CatchHandler @ 00f2ab21 */
        if ((((local_4e8[0] != (long *)0x0) &&
             (*(code **)(*local_4e8[0] + 0x58) != TiXmlNode::ToElement)) &&
            (lVar5 = (**(code **)(*local_4e8[0] + 0x58))(), lVar5 != 0)) &&
           (*(code **)(*local_4e8[0] + 0x58) != TiXmlNode::ToElement)) {
          for (this_00 = (TiXmlElement *)(**(code **)(*local_4e8[0] + 0x58))();
              this_00 != (TiXmlElement *)0x0;
              this_00 = (TiXmlElement *)TiXmlNode::NextSiblingElement((TiXmlNode *)this_00)) {
            rglString::rglString(local_178);
            local_c4 = 0;
            uStack_c0 = 0;
            local_bc = 0;
            uStack_d0 = 0;
            local_cc = 0;
            local_b4 = 0;
            uStack_b0 = 0;
            local_ac = 0;
            local_d4 = 0;
            prVar9 = *(rglString **)(prVar12 + 0xa0);
            local_90 = (void *)0x0;
            local_88 = 0;
            local_80 = 0;
            local_78 = (void *)0x0;
            local_70 = 0;
            local_68 = 0;
            local_60 = (void *)0x0;
            local_58 = 0;
            local_50 = 0;
            local_e0 = 0x40000000;
            local_dc = 0xbc23d70a;
            local_d8 = 0x3f800000;
            local_a4 = 0;
            local_a0 = 0;
            local_9c = 0x3f800000;
            local_98 = 0xbf800000;
            if (prVar9 == *(rglString **)(prVar12 + 0xa8)) {
                    /* try { // try from 00f2bcf3 to 00f2bcf7 has its CatchHandler @ 00f2bd96 */
              std::vector<rglSkeleton_bone_fix,std::allocator<rglSkeleton_bone_fix>>::
              _M_emplace_back_aux<rglSkeleton_bone_fix>
                        ((vector<rglSkeleton_bone_fix,std::allocator<rglSkeleton_bone_fix>> *)
                         (prVar12 + 0x98),(rglSkeleton_bone_fix *)local_178);
              if (local_60 != (void *)0x0) {
                ::operator_delete(local_60);
              }
            }
            else {
              lVar5 = 0;
              if (prVar9 != (rglString *)0x0) {
                    /* try { // try from 00f2b08d to 00f2b091 has its CatchHandler @ 00f2bd96 */
                rglString::rglString(prVar9,local_178);
                *(undefined8 *)(prVar9 + 0xe8) = 0;
                *(undefined4 *)(prVar9 + 0x98) = local_e0;
                *(undefined8 *)(prVar9 + 0xf0) = 0;
                *(undefined8 *)(prVar9 + 0xf8) = 0;
                *(ulong *)(prVar9 + 0xac) = CONCAT44(uStack_c8,local_cc);
                *(ulong *)(prVar9 + 0xa4) = CONCAT44(uStack_d0,local_d4);
                *(ulong *)(prVar9 + 0xbc) = CONCAT44(uStack_b8,local_bc);
                *(undefined4 *)(prVar9 + 0x9c) = local_dc;
                *(ulong *)(prVar9 + 0xb4) = CONCAT44(uStack_c0,local_c4);
                *(undefined4 *)(prVar9 + 0xa0) = local_d8;
                *(ulong *)(prVar9 + 0xcc) = CONCAT44(uStack_a8,local_ac);
                *(undefined4 *)(prVar9 + 0xd4) = local_a4;
                *(ulong *)(prVar9 + 0xc4) = CONCAT44(uStack_b0,local_b4);
                *(undefined4 *)(prVar9 + 0xd8) = local_a0;
                *(undefined4 *)(prVar9 + 0xdc) = local_9c;
                *(void **)(prVar9 + 0xe8) = local_90;
                *(undefined4 *)(prVar9 + 0xe0) = local_98;
                *(undefined8 *)(prVar9 + 0x100) = 0;
                *(undefined8 *)(prVar9 + 0x108) = 0;
                *(undefined8 *)(prVar9 + 0x110) = 0;
                *(undefined8 *)(prVar9 + 0x118) = 0;
                *(undefined8 *)(prVar9 + 0xf0) = local_88;
                *(undefined8 *)(prVar9 + 0x120) = 0;
                *(undefined8 *)(prVar9 + 0x128) = 0;
                *(undefined8 *)(prVar9 + 0xf8) = local_80;
                *(void **)(prVar9 + 0x100) = local_78;
                *(undefined8 *)(prVar9 + 0x108) = local_70;
                *(undefined8 *)(prVar9 + 0x110) = local_68;
                *(void **)(prVar9 + 0x118) = local_60;
                *(undefined8 *)(prVar9 + 0x120) = local_58;
                *(undefined8 *)(prVar9 + 0x128) = local_50;
                lVar5 = *(long *)(prVar12 + 0xa0);
              }
              local_50 = 0;
              local_58 = 0;
              local_60 = (void *)0x0;
              local_68 = 0;
              local_70 = 0;
              local_78 = (void *)0x0;
              local_80 = 0;
              local_88 = 0;
              local_90 = (void *)0x0;
              *(long *)(prVar12 + 0xa0) = lVar5 + 0x130;
            }
            if (local_78 != (void *)0x0) {
              ::operator_delete(local_78);
            }
            if (local_90 != (void *)0x0) {
              ::operator_delete(local_90);
            }
            rglString::~rglString(local_178);
            prVar9 = (rglString *)
                     (((*(long *)(prVar12 + 0xa0) - *(long *)(prVar12 + 0x98) >> 4) *
                       -0x79435e50d79435e5 + -1) * 0x130 + *(long *)(prVar12 + 0x98));
                    /* try { // try from 00f2b33d to 00f2bcd7 has its CatchHandler @ 00f2ab21 */
            pcVar4 = (char *)TiXmlElement::Attribute(this_00,"name");
            if (pcVar4 != (char *)0x0) {
              rglString::operator=(prVar9,pcVar4);
            }
            iVar3 = TiXmlElement::QueryDoubleAttribute(this_00,"bone_mass",&local_438);
            if (iVar3 == 0) {
              *(float *)(prVar9 + 0x98) = (float)local_438;
            }
            iVar3 = TiXmlElement::QueryDoubleAttribute(this_00,"bone_cone_min",&local_440);
            if (iVar3 == 0) {
              *(float *)(prVar9 + 0x9c) = (float)local_440;
            }
            iVar3 = TiXmlElement::QueryDoubleAttribute(this_00,"bone_cone_max",&local_448);
            if (iVar3 == 0) {
              *(float *)(prVar9 + 0xa0) = (float)local_448;
            }
            iVar3 = TiXmlElement::QueryDoubleAttribute(this_00,"bone_twist_limit_min",&local_450);
            if (iVar3 == 0) {
              *(float *)(prVar9 + 0xdc) = (float)local_450;
            }
            iVar3 = TiXmlElement::QueryDoubleAttribute(this_00,"bone_twist_limit_max",&local_458);
            if (iVar3 == 0) {
              *(float *)(prVar9 + 0xe0) = (float)local_458;
            }
            iVar3 = TiXmlElement::QueryDoubleAttribute(this_00,"socket_dir_x",&local_460);
            if (iVar3 == 0) {
              *(float *)(prVar9 + 0xb4) = (float)local_460;
            }
            iVar3 = TiXmlElement::QueryDoubleAttribute(this_00,"socket_dir_y",&local_468);
            if (iVar3 == 0) {
              *(float *)(prVar9 + 0xb8) = (float)local_468;
            }
            iVar3 = TiXmlElement::QueryDoubleAttribute(this_00,"socket_dir_z",&local_470);
            if (iVar3 == 0) {
              *(float *)(prVar9 + 0xbc) = (float)local_470;
            }
            iVar3 = TiXmlElement::QueryDoubleAttribute(this_00,"rotate_side",&local_478);
            if (iVar3 == 0) {
              *(float *)(prVar9 + 0xa4) = (float)local_478;
            }
            iVar3 = TiXmlElement::QueryDoubleAttribute(this_00,"rotate_forward",&local_480);
            if (iVar3 == 0) {
              *(float *)(prVar9 + 0xa8) = (float)local_480;
            }
            iVar3 = TiXmlElement::QueryDoubleAttribute(this_00,"rotate_up",&local_488);
            if (iVar3 == 0) {
              *(float *)(prVar9 + 0xac) = (float)local_488;
            }
            iVar3 = TiXmlElement::QueryDoubleAttribute(this_00,"bone_plane_min",&local_490);
            if (iVar3 == 0) {
              *(float *)(prVar9 + 0xd4) = (float)local_490;
            }
            iVar3 = TiXmlElement::QueryDoubleAttribute(this_00,"bone_plane_max",&local_498);
            if (iVar3 == 0) {
              *(float *)(prVar9 + 0xd8) = (float)local_498;
            }
            iVar3 = TiXmlElement::QueryDoubleAttribute(this_00,"plane_dir_x",&local_4a0);
            if (iVar3 == 0) {
              *(float *)(prVar9 + 0xc4) = (float)local_4a0;
            }
            iVar3 = TiXmlElement::QueryDoubleAttribute(this_00,"plane_dir_y",&local_4a8);
            if (iVar3 == 0) {
              *(float *)(prVar9 + 200) = (float)local_4a8;
            }
            iVar3 = TiXmlElement::QueryDoubleAttribute(this_00,"plane_dir_z",&local_4b0);
            if (iVar3 == 0) {
              *(float *)(prVar9 + 0xcc) = (float)local_4b0;
            }
            fVar15 = *(float *)(prVar9 + 0xbc) * *(float *)(prVar9 + 0xbc) +
                     *(float *)(prVar9 + 0xb8) * *(float *)(prVar9 + 0xb8) +
                     *(float *)(prVar9 + 0xb4) * *(float *)(prVar9 + 0xb4);
            fVar14 = SQRT(fVar15);
            if (NAN(fVar14)) {
              fVar14 = sqrtf(fVar15);
            }
            if (fVar14 < 0.01) {
              *(undefined4 *)(prVar9 + 0xb4) = 0;
              *(undefined4 *)(prVar9 + 0xb8) = 0x3f800000;
              fVar14 = 1.0;
              *(undefined4 *)(prVar9 + 0xbc) = 0;
LAB_00f2b997:
              fVar14 = 1.0 / fVar14;
              *(float *)(prVar9 + 0xb4) = *(float *)(prVar9 + 0xb4) * fVar14;
              *(float *)(prVar9 + 0xb8) = *(float *)(prVar9 + 0xb8) * fVar14;
              *(float *)(prVar9 + 0xbc) = fVar14 * *(float *)(prVar9 + 0xbc);
            }
            else {
              fVar15 = *(float *)(prVar9 + 0xb4) * *(float *)(prVar9 + 0xb4) +
                       *(float *)(prVar9 + 0xb8) * *(float *)(prVar9 + 0xb8) +
                       *(float *)(prVar9 + 0xbc) * *(float *)(prVar9 + 0xbc);
              fVar14 = SQRT(fVar15);
              if (NAN(fVar14)) {
                fVar14 = sqrtf(fVar15);
              }
              if (1e-10 < fVar14) goto LAB_00f2b997;
              *(undefined4 *)(prVar9 + 0xb4) = 0;
              *(undefined4 *)(prVar9 + 0xb8) = 0x3f800000;
              *(undefined4 *)(prVar9 + 0xbc) = 0;
            }
            fVar15 = *(float *)(prVar9 + 0xcc) * *(float *)(prVar9 + 0xcc) +
                     *(float *)(prVar9 + 200) * *(float *)(prVar9 + 200) +
                     *(float *)(prVar9 + 0xc4) * *(float *)(prVar9 + 0xc4);
            fVar14 = SQRT(fVar15);
            if (NAN(fVar14)) {
              fVar14 = sqrtf(fVar15);
            }
            if (fVar14 < 0.01) {
              *(undefined4 *)(prVar9 + 200) = 0;
              *(undefined4 *)(prVar9 + 0xc4) = 0x3f800000;
              fVar14 = 1.0;
              *(undefined4 *)(prVar9 + 0xcc) = 0;
LAB_00f2b92f:
              fVar14 = 1.0 / fVar14;
              *(float *)(prVar9 + 0xc4) = *(float *)(prVar9 + 0xc4) * fVar14;
              *(float *)(prVar9 + 200) = *(float *)(prVar9 + 200) * fVar14;
              *(float *)(prVar9 + 0xcc) = fVar14 * *(float *)(prVar9 + 0xcc);
            }
            else {
              fVar15 = *(float *)(prVar9 + 0xc4) * *(float *)(prVar9 + 0xc4) +
                       *(float *)(prVar9 + 200) * *(float *)(prVar9 + 200) +
                       *(float *)(prVar9 + 0xcc) * *(float *)(prVar9 + 0xcc);
              fVar14 = SQRT(fVar15);
              if (NAN(fVar14)) {
                fVar14 = sqrtf(fVar15);
              }
              if (1e-10 < fVar14) goto LAB_00f2b92f;
              *(undefined4 *)(prVar9 + 0xc4) = 0;
              *(undefined4 *)(prVar9 + 200) = 0x3f800000;
              *(undefined4 *)(prVar9 + 0xcc) = 0;
            }
            if (*(float *)(prVar9 + 0xe0) == -1.0) {
              *(uint *)(prVar9 + 0xe0) = *(uint *)(prVar9 + 0xdc);
              *(uint *)(prVar9 + 0xdc) = *(uint *)(prVar9 + 0xdc) ^ 0x80000000;
            }
            local_4d8[0] = this_00;
            TiXmlHandle::FirstChild(local_4c8,(TiXmlHandle *)local_4d8,"Bodies");
            TiXmlHandle::FirstChild(&local_4b8,local_4c8);
            if (((local_4b8 != (long *)0x0) &&
                (*(code **)(*local_4b8 + 0x58) != TiXmlNode::ToElement)) &&
               ((lVar5 = (**(code **)(*local_4b8 + 0x58))(), lVar5 != 0 &&
                ((*(code **)(*local_4b8 + 0x58) != TiXmlNode::ToElement &&
                 (this_01 = (TiXmlElement *)(**(code **)(*local_4b8 + 0x58))(),
                 this_01 != (TiXmlElement *)0x0)))))) {
              do {
                puVar6 = *(ulong **)(prVar9 + 0xf0);
                uStack_2f4 = 0;
                local_2f0 = 0;
                uStack_2ec = 0;
                uStack_2e4 = 0;
                local_2e0 = 0;
                uStack_2dc = 0;
                uStack_2d4 = 0x3d4ccccd;
                uStack_2cf = 0;
                local_2d0 = 0;
                uStack_2cc = 0;
                if (puVar6 == *(ulong **)(prVar9 + 0xf8)) {
                  std::vector<rglBone_body,std::allocator<rglBone_body>>::
                  _M_emplace_back_aux<rglBone_body>
                            ((vector<rglBone_body,std::allocator<rglBone_body>> *)(prVar9 + 0xe8),
                             (rglBone_body *)&local_2f8);
                  puVar6 = *(ulong **)(prVar9 + 0xf0);
                }
                else {
                  if (puVar6 != (ulong *)0x0) {
                    *puVar6 = (ulong)local_2f8;
                    puVar6[1] = 0;
                    puVar6[2] = (ulong)local_2e8;
                    puVar6[3] = 0;
                    puVar6[4] = CONCAT44(0x3d4ccccd,local_2d8);
                    puVar6[5] = (ulong)uStack_2ce << 0x10;
                  }
                  puVar6 = puVar6 + 6;
                  *(ulong **)(prVar9 + 0xf0) = puVar6;
                }
                puVar1 = (uint *)(*(long *)(prVar9 + 0xe8) + -0x30 +
                                 ((long)puVar6 - *(long *)(prVar9 + 0xe8) & 0xfffffffffffffff0U));
                iVar3 = TiXmlElement::QueryDoubleAttribute(this_01,"radius",&local_400);
                if (iVar3 == 0) {
                  puVar1[9] = (uint)(float)local_400;
                }
                iVar3 = TiXmlElement::QueryDoubleAttribute(this_01,"pos_x",&local_408);
                if (iVar3 == 0) {
                  puVar1[1] = (uint)(float)local_408;
                }
                iVar3 = TiXmlElement::QueryDoubleAttribute(this_01,"pos_y",&local_410);
                if (iVar3 == 0) {
                  puVar1[2] = (uint)(float)local_410;
                }
                iVar3 = TiXmlElement::QueryDoubleAttribute(this_01,"pos_z",&local_418);
                if (iVar3 == 0) {
                  puVar1[3] = (uint)(float)local_418;
                }
                iVar3 = TiXmlElement::QueryDoubleAttribute(this_01,"pos2_x",&local_420);
                if (iVar3 == 0) {
                  puVar1[5] = (uint)(float)local_420;
                }
                iVar3 = TiXmlElement::QueryDoubleAttribute(this_01,"pos2_y",&local_428);
                if (iVar3 == 0) {
                  puVar1[6] = (uint)(float)local_428;
                }
                iVar3 = TiXmlElement::QueryDoubleAttribute(this_01,"pos2_z",&local_430);
                if (iVar3 == 0) {
                  puVar1[7] = (uint)(float)local_430;
                }
                local_530 = 0;
                TiXmlElement::QueryIntAttribute(this_01,"for_ragdoll_only",&local_530);
                if (local_530 == 0) {
                  *puVar1 = *puVar1 & 0xfffffffe;
                }
                else {
                  *puVar1 = *puVar1 | 1;
                }
                local_52c = 0;
                TiXmlElement::QueryIntAttribute(this_01,"for_collision_only",&local_52c);
                if (local_52c == 0) {
                  *puVar1 = *puVar1 & 0xfffffffd;
                }
                else {
                  *puVar1 = *puVar1 | 2;
                }
                this_01 = (TiXmlElement *)TiXmlNode::NextSiblingElement((TiXmlNode *)this_01);
              } while (this_01 != (TiXmlElement *)0x0);
            }
            lVar5 = *(long *)(prVar9 + 0xe8);
            lVar10 = 0;
            if ((*(long *)(prVar9 + 0xf0) - lVar5 >> 4) * -0x5555555555555555 != 0) {
              uVar11 = 1;
              while( true ) {
                prVar7 = (rglBone_body *)(lVar5 + lVar10);
                if (((byte)*prVar7 & 1) == 0) {
                  local_3f0 = prVar7;
                  std::vector<rglBone_body*,std::allocator<rglBone_body*>>::
                  emplace_back<rglBone_body*>
                            ((vector<rglBone_body*,std::allocator<rglBone_body*>> *)(prVar9 + 0x100)
                             ,&local_3f0);
                  local_3f8 = (rglBone_body *)(lVar10 + *(long *)(prVar9 + 0xe8));
                  std::vector<rglBone_body*,std::allocator<rglBone_body*>>::
                  emplace_back<rglBone_body*>
                            ((vector<rglBone_body*,std::allocator<rglBone_body*>> *)(prVar9 + 0x118)
                             ,&local_3f8);
                }
                else {
                  local_3e8[0] = prVar7;
                  std::vector<rglBone_body*,std::allocator<rglBone_body*>>::
                  emplace_back<rglBone_body*>
                            ((vector<rglBone_body*,std::allocator<rglBone_body*>> *)(prVar9 + 0x100)
                             ,local_3e8);
                }
                lVar5 = *(long *)(prVar9 + 0xe8);
                lVar10 = lVar10 + 0x30;
                if ((ulong)((*(long *)(prVar9 + 0xf0) - lVar5 >> 4) * -0x5555555555555555) <= uVar11
                   ) break;
                uVar11 = uVar11 + 1;
              }
            }
          }
        }
        local_550 = (TiXmlElement *)TiXmlNode::NextSiblingElement((TiXmlNode *)local_550);
      } while (local_550 != (TiXmlElement *)0x0);
    }
    local_3d8[0] = &PTR__TiXmlDocument_01442388;
    if ((local_380 != (undefined8 *)0x0) && (local_380 != &TiXmlString::nullrep_)) {
      operator_delete__(local_380);
    }
    TiXmlNode::~TiXmlNode((TiXmlNode *)local_3d8);
    rglString::~rglString(local_2c8);
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

