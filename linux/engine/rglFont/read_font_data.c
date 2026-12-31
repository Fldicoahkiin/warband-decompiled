// rglFont::read_font_data(rglString const&, rglString const&, rglString const&)  Linux 0xf27ee0

/* rglFont::read_font_data(rglString const&, rglString const&, rglString const&) */

void __thiscall
rglFont::read_font_data(rglFont *this,rglString *param_1,rglString *param_2,rglString *param_3)

{
  rglFont *prVar1;
  long *plVar2;
  long lVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  TiXmlElement *this_00;
  TiXmlNode *this_01;
  long *plVar8;
  ulong uVar9;
  long in_FS_OFFSET;
  float local_2fc;
  float local_2f8;
  float local_2f4;
  float local_2f0;
  float local_2ec;
  float local_2e8;
  float local_2e4;
  int local_2d4;
  int local_2d0;
  int local_2cc;
  int local_2c8;
  int local_2c4;
  int local_2c0;
  int local_2bc;
  undefined ***local_2b8 [2];
  TiXmlElement *local_2a8 [2];
  undefined **local_298 [11];
  undefined8 *local_240;
  int local_228 [28];
  int local_1b8 [28];
  int local_148 [28];
  rglString local_d8 [152];
  long local_40;
  
  *(undefined4 *)(this + 0xc) = 0x200;
  *(undefined4 *)(this + 0x10) = 0x200;
  *(undefined4 *)(this + 0x14) = 0;
  local_2d4 = 100;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  local_2d0 = 100;
  rglString::rglString(local_d8,param_1);
                    /* try { // try from 00f27f4d to 00f27f6b has its CatchHandler @ 00f28663 */
  rglString::append(local_d8,param_2);
  pcVar7 = (char *)rglString::char_p(local_d8);
  TiXmlDocument::TiXmlDocument((TiXmlDocument *)local_298,pcVar7);
                    /* try { // try from 00f27f73 to 00f27fc0 has its CatchHandler @ 00f2865e */
  cVar4 = TiXmlDocument::LoadFile((TiXmlDocument *)local_298,0);
  if (cVar4 == '\0') {
    rglString::operator=(local_d8,param_1);
    rglString::append(local_d8,param_3);
    pcVar7 = (char *)rglString::char_p(local_d8);
    TiXmlDocument::TiXmlDocument((TiXmlDocument *)local_228,pcVar7);
                    /* try { // try from 00f27fce to 00f27fd2 has its CatchHandler @ 00f28645 */
    TiXmlDocument::operator=((TiXmlDocument *)local_298,(TiXmlDocument *)local_228);
    TiXmlDocument::~TiXmlDocument((TiXmlDocument *)local_228);
                    /* try { // try from 00f27fe7 to 00f2856e has its CatchHandler @ 00f2865e */
    cVar4 = TiXmlDocument::LoadFile((TiXmlDocument *)local_298,0);
    if (cVar4 != '\0') goto LAB_00f27ffc;
    pcVar7 = (char *)rglString::char_p(param_2);
    TiXmlDocument::TiXmlDocument((TiXmlDocument *)local_1b8,pcVar7);
                    /* try { // try from 00f28577 to 00f2857b has its CatchHandler @ 00f2860a */
    TiXmlDocument::operator=((TiXmlDocument *)local_298,(TiXmlDocument *)local_1b8);
    TiXmlDocument::~TiXmlDocument((TiXmlDocument *)local_1b8);
                    /* try { // try from 00f2858b to 00f285ba has its CatchHandler @ 00f2865e */
    cVar4 = TiXmlDocument::LoadFile((TiXmlDocument *)local_298,0);
    if (cVar4 != '\0') goto LAB_00f27ffc;
    pcVar7 = (char *)rglString::char_p(param_3);
    TiXmlDocument::TiXmlDocument((TiXmlDocument *)local_148,pcVar7);
                    /* try { // try from 00f285c3 to 00f285c7 has its CatchHandler @ 00f2860f */
    TiXmlDocument::operator=((TiXmlDocument *)local_298,(TiXmlDocument *)local_148);
    TiXmlDocument::~TiXmlDocument((TiXmlDocument *)local_148);
                    /* try { // try from 00f285d7 to 00f285ed has its CatchHandler @ 00f2865e */
    cVar4 = TiXmlDocument::LoadFile((TiXmlDocument *)local_298,0);
    if (cVar4 != '\0') goto LAB_00f27ffc;
    rgl_error("Unable To Load Font File!");
  }
  else {
LAB_00f27ffc:
    local_2b8[0] = local_298;
    *(undefined4 *)(this + 0x18) = 0x4b;
    local_2a8[0] = (TiXmlElement *)0x0;
    TiXmlHandle::FirstChildElement((TiXmlHandle *)local_148,(TiXmlHandle *)local_2b8);
    this_00 = (TiXmlElement *)TiXmlHandle::ToElement((TiXmlHandle *)local_148);
    if (this_00 != (TiXmlElement *)0x0) {
      local_2a8[0] = this_00;
      TiXmlElement::QueryIntAttribute(this_00,"padding",(int *)(this + 0x14));
      TiXmlElement::QueryIntAttribute(this_00,"width",(int *)(this + 0xc));
      TiXmlElement::QueryIntAttribute(this_00,"height",(int *)(this + 0x10));
      TiXmlElement::QueryIntAttribute(this_00,"font_scale",&local_2d4);
      TiXmlElement::QueryIntAttribute(this_00,"line_spacing",&local_2d0);
      TiXmlElement::QueryIntAttribute(this_00,"font_size",(int *)(this + 0x18));
      *(float *)(this + 0x24) = (float)local_2d4 * 0.01;
      *(float *)(this + 0x28) = (float)local_2d0 * 0.01;
      *(float *)(this + 0x1c) = (float)*(int *)(this + 0x18) / (float)*(int *)(this + 0xc);
      *(float *)(this + 0x20) = (float)*(int *)(this + 0x18) / (float)*(int *)(this + 0x10);
      TiXmlHandle::FirstChild((TiXmlHandle *)local_1b8,(TiXmlHandle *)local_2a8,"FontDetails");
      TiXmlHandle::FirstChild((TiXmlHandle *)local_148,(TiXmlHandle *)local_1b8);
      for (this_01 = (TiXmlNode *)TiXmlHandle::ToElement((TiXmlHandle *)local_148);
          this_01 != (TiXmlNode *)0x0; this_01 = (TiXmlNode *)TiXmlNode::NextSiblingElement(this_01)
          ) {
        iVar5 = TiXmlElement::QueryIntAttribute((TiXmlElement *)this_01,"code",&local_2cc);
        if (iVar5 == 0) {
          iVar5 = TiXmlElement::QueryIntAttribute((TiXmlElement *)this_01,"u",&local_2c8);
          local_2fc = 0.0;
          if (iVar5 == 0) {
            local_2fc = (float)(local_2c8 + -4) / (float)*(int *)(this + 0xc);
          }
          iVar5 = TiXmlElement::QueryIntAttribute((TiXmlElement *)this_01,"v",&local_2c4);
          local_2f8 = 0.0;
          if (iVar5 == 0) {
            local_2f8 = (float)((*(int *)(this + 0x10) + 4) - local_2c4) /
                        (float)*(int *)(this + 0x10);
          }
          iVar5 = TiXmlElement::QueryIntAttribute((TiXmlElement *)this_01,"w",&local_2c0);
          local_2f4 = 0.0;
          if (iVar5 == 0) {
            local_2f4 = (float)((local_2c0 + 6) - *(int *)(this + 0x14)) /
                        (float)*(int *)(this + 0xc);
          }
          iVar5 = TiXmlElement::QueryIntAttribute((TiXmlElement *)this_01,"h",&local_2bc);
          local_2f0 = 0.0;
          if (iVar5 == 0) {
            local_2f0 = (float)(*(int *)(this + 0x10) - ((local_2bc + 6) - *(int *)(this + 0x14))) /
                        (float)*(int *)(this + 0x10);
          }
          iVar5 = TiXmlElement::QueryIntAttribute((TiXmlElement *)this_01,"preshift",local_228);
          local_2ec = 0.0;
          if (iVar5 == 0) {
            local_2ec = (float)(local_228[0] + -4) / (float)*(int *)(this + 0xc);
          }
          iVar5 = TiXmlElement::QueryIntAttribute((TiXmlElement *)this_01,"yadjust",local_1b8);
          local_2e8 = 0.0;
          if (iVar5 == 0) {
            local_2e8 = (float)(local_1b8[0] + 4) / (float)*(int *)(this + 0x10);
          }
          iVar6 = TiXmlElement::QueryIntAttribute((TiXmlElement *)this_01,"postshift",local_148);
          iVar5 = local_2cc;
          local_2e4 = 0.0;
          if (iVar6 == 0) {
            local_2e4 = (float)(local_148[0] + 4) / (float)*(int *)(this + 0xc);
          }
          if (local_2cc < 0x200) {
            prVar1 = this + (long)local_2cc * 0x1c + 0x70;
            *(float *)prVar1 = local_2fc;
            *(float *)(prVar1 + 4) = local_2f0;
            *(float *)(prVar1 + 8) = local_2f4;
            *(float *)(prVar1 + 0xc) = local_2f8;
            *(float *)(prVar1 + 0x10) = local_2ec;
            *(float *)(prVar1 + 0x14) = local_2e8;
            *(float *)(prVar1 + 0x18) = local_2e4;
          }
          else {
            __gnu_cxx::
            hashtable<std::pair<int_const,rglSymbol_data>,int,__gnu_cxx::hash<int>,std::_Select1st<std::pair<int_const,rglSymbol_data>>,std::equal_to<int>,std::allocator<rglSymbol_data>>
            ::resize((hashtable<std::pair<int_const,rglSymbol_data>,int,__gnu_cxx::hash<int>,std::_Select1st<std::pair<int_const,rglSymbol_data>>,std::equal_to<int>,std::allocator<rglSymbol_data>>
                      *)(this + 0x48),*(long *)(this + 0x68) + 1);
            uVar9 = (ulong)(long)iVar5 %
                    (ulong)(*(long *)(this + 0x58) - *(long *)(this + 0x50) >> 3);
            plVar2 = *(long **)(*(long *)(this + 0x50) + uVar9 * 8);
            if (plVar2 == (long *)0x0) {
LAB_00f28439:
              plVar8 = ::operator_new(0x28);
              lVar3 = *(long *)(this + 0x50);
              *(int *)(plVar8 + 1) = iVar5;
              *(undefined4 *)((long)plVar8 + 0xc) = 0;
              *(undefined4 *)(plVar8 + 2) = 0;
              *(undefined4 *)((long)plVar8 + 0x14) = 0;
              *(undefined4 *)(plVar8 + 3) = 0;
              *(undefined4 *)((long)plVar8 + 0x1c) = 0;
              *(undefined4 *)(plVar8 + 4) = 0;
              *(undefined4 *)((long)plVar8 + 0x24) = 0;
              *plVar8 = (long)plVar2;
              *(long **)(lVar3 + uVar9 * 8) = plVar8;
              *(long *)(this + 0x68) = *(long *)(this + 0x68) + 1;
            }
            else {
              iVar6 = (int)plVar2[1];
              plVar8 = plVar2;
              while (iVar5 != iVar6) {
                plVar8 = (long *)*plVar8;
                if (plVar8 == (long *)0x0) goto LAB_00f28439;
                iVar6 = (int)plVar8[1];
              }
            }
            *(float *)((long)plVar8 + 0xc) = local_2fc;
            *(float *)(plVar8 + 2) = local_2f0;
            *(float *)((long)plVar8 + 0x14) = local_2f4;
            *(float *)(plVar8 + 3) = local_2f8;
            *(float *)((long)plVar8 + 0x1c) = local_2ec;
            *(float *)(plVar8 + 4) = local_2e8;
            *(float *)((long)plVar8 + 0x24) = local_2e4;
          }
        }
      }
      local_298[0] = &PTR__TiXmlDocument_01442388;
      if ((local_240 != &TiXmlString::nullrep_) && (local_240 != (undefined8 *)0x0)) {
        operator_delete__(local_240);
      }
      TiXmlNode::~TiXmlNode((TiXmlNode *)local_298);
      rglString::~rglString(local_d8);
      goto LAB_00f2852b;
    }
  }
  TiXmlDocument::~TiXmlDocument((TiXmlDocument *)local_298);
  rglString::~rglString(local_d8);
LAB_00f2852b:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

