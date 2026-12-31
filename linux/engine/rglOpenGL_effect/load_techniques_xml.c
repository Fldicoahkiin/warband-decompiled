// rglOpenGL_effect::load_techniques_xml(rglOpenGL_effect_type)  Linux 0xe550e0

/* rglOpenGL_effect::load_techniques_xml(rglOpenGL_effect_type) */

void __thiscall rglOpenGL_effect::load_techniques_xml(rglOpenGL_effect *this,int param_2)

{
  rglOpenGL_effect *prVar1;
  ulong uVar2;
  undefined1 *puVar3;
  ulong uVar4;
  char cVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  rglOpenGL_effect *prVar11;
  rglOpenGL_effect *prVar12;
  FILE *__stream;
  long lVar13;
  char *__s;
  undefined8 uVar14;
  size_t sVar15;
  rglOpenGL_effect *prVar16;
  char *pcVar17;
  uint *puVar18;
  uint *puVar19;
  ulong uVar20;
  rglOpenGL_effect *prVar21;
  long in_FS_OFFSET;
  bool bVar22;
  TiXmlElement *local_a40;
  undefined1 local_9eb;
  undefined1 local_9ea;
  undefined1 local_9e9;
  undefined ***local_9e8 [2];
  undefined8 local_9d8 [2];
  undefined1 **local_9c8 [2];
  undefined1 **local_9b8 [2];
  undefined1 **local_9a8 [2];
  undefined **local_998 [11];
  undefined8 *local_940;
  undefined **local_928 [11];
  undefined8 *local_8d0;
  undefined **local_8b8 [11];
  undefined8 *local_860;
  undefined **local_848 [11];
  undefined8 *local_7f0;
  undefined **local_7d8 [11];
  undefined8 *local_780;
  undefined1 *local_768;
  ulong local_760;
  undefined1 local_758 [16];
  undefined1 *local_748;
  ulong local_740;
  undefined1 local_738 [16];
  undefined1 *local_728;
  ulong local_720;
  undefined1 local_718 [16];
  rglString local_708 [160];
  rglString local_668 [160];
  rglString local_5c8 [160];
  rglString local_528 [160];
  rglString local_488 [160];
  rglString local_3e8 [160];
  char local_348 [256];
  uint local_248 [64];
  uint local_148 [66];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if (param_2 != 3) {
    *(int *)this = param_2;
  }
  prVar11 = this + 0x98;
  do {
    *(undefined4 *)prVar11 = 0xfffffffe;
    *(undefined8 *)(prVar11 + 0x10) = 0;
    prVar12 = prVar11 + 0x28;
    *(undefined8 *)(prVar11 + 0x20) = 0;
    prVar11 = prVar12;
  } while (this + 0x2f0 != prVar12);
  TiXmlDocument::TiXmlDocument((TiXmlDocument *)local_998);
  if (param_2 == 0) {
    uVar14 = get_base_path();
    __strcpy_chk(local_348,uVar14,0x100);
    __strcat_chk(local_348,"GLShaders/techniques.xml",0x100);
    TiXmlDocument::TiXmlDocument((TiXmlDocument *)local_928,local_348);
                    /* try { // try from 00e5525c to 00e55260 has its CatchHandler @ 00e55fc8 */
    TiXmlDocument::operator=((TiXmlDocument *)local_998,(TiXmlDocument *)local_928);
    local_928[0] = &PTR__TiXmlDocument_01442388;
    if ((local_8d0 != (undefined8 *)0x0) && (local_8d0 != &TiXmlString::nullrep_)) {
      operator_delete__(local_8d0);
    }
    TiXmlNode::~TiXmlNode((TiXmlNode *)local_928);
  }
  else if (param_2 == 3) {
    uVar14 = get_base_path();
    __strcpy_chk(local_348,uVar14,0x100);
    uVar14 = rglString::char_p((rglString *)(rgl_rm + 0x610));
    __strcpy_chk(local_348,uVar14,0x100);
    __strcat_chk(local_348,"GLShaders/techniques.xml",0x100);
    __stream = (FILE *)fcaseopen(local_348,"r");
    if (__stream == (FILE *)0x0) goto joined_r0x00e55358;
    fclose(__stream);
    TiXmlDocument::TiXmlDocument((TiXmlDocument *)local_8b8,local_348);
                    /* try { // try from 00e554bf to 00e554c3 has its CatchHandler @ 00e55f94 */
    TiXmlDocument::operator=((TiXmlDocument *)local_998,(TiXmlDocument *)local_8b8);
    local_8b8[0] = &PTR__TiXmlDocument_01442388;
    if ((local_860 != (undefined8 *)0x0) && (local_860 != &TiXmlString::nullrep_)) {
      operator_delete__(local_860);
    }
    TiXmlNode::~TiXmlNode((TiXmlNode *)local_8b8);
  }
  else if (param_2 == 1) {
                    /* try { // try from 00e554fd to 00e5554d has its CatchHandler @ 00e55fda */
    uVar14 = get_base_path();
    __strcpy_chk(local_348,uVar14,0x100);
    __strcat_chk(local_348,"GLShaders/earlyz_techniques.xml",0x100);
    TiXmlDocument::TiXmlDocument((TiXmlDocument *)local_848,local_348);
                    /* try { // try from 00e55559 to 00e5555d has its CatchHandler @ 00e560b0 */
    TiXmlDocument::operator=((TiXmlDocument *)local_998,(TiXmlDocument *)local_848);
    local_848[0] = &PTR__TiXmlDocument_01442388;
    if ((local_7f0 != &TiXmlString::nullrep_) && (local_7f0 != (undefined8 *)0x0)) {
      operator_delete__(local_7f0);
    }
    TiXmlNode::~TiXmlNode((TiXmlNode *)local_848);
  }
  else if (param_2 == 2) {
    uVar14 = get_base_path();
    __strcpy_chk(local_348,uVar14,0x100);
    __strcat_chk(local_348,"GLShaders/postfx_techniques.xml",0x100);
    TiXmlDocument::TiXmlDocument((TiXmlDocument *)local_7d8,local_348);
                    /* try { // try from 00e553bf to 00e553c3 has its CatchHandler @ 00e55fb9 */
    TiXmlDocument::operator=((TiXmlDocument *)local_998,(TiXmlDocument *)local_7d8);
    local_7d8[0] = &PTR__TiXmlDocument_01442388;
    if ((local_780 != &TiXmlString::nullrep_) && (local_780 != (undefined8 *)0x0)) {
      operator_delete__(local_780);
    }
    TiXmlNode::~TiXmlNode((TiXmlNode *)local_7d8);
  }
                    /* try { // try from 00e55183 to 00e5524b has its CatchHandler @ 00e55fda */
  cVar5 = TiXmlDocument::LoadFile((TiXmlDocument *)local_998,0);
  if (cVar5 == '\0') {
    if (param_2 != 3) {
      rgl_post_warning_line("Could not load technique xml file: %s",local_348);
    }
  }
  else {
    local_9e8[0] = local_998;
                    /* try { // try from 00e552bc to 00e553b3 has its CatchHandler @ 00e55fda */
    TiXmlHandle::FirstChildElement(local_7d8,(TiXmlHandle *)local_9e8);
                    /* try { // try from 00e553fa to 00e554ae has its CatchHandler @ 00e55fda */
    if ((((local_7d8[0] == (undefined **)0x0) ||
         (*(code **)(*local_7d8[0] + 0x58) == TiXmlNode::ToElement)) ||
        (lVar13 = (**(code **)(*local_7d8[0] + 0x58))(), lVar13 == 0)) ||
       (*(code **)(*local_7d8[0] + 0x58) == TiXmlNode::ToElement)) {
      local_9d8[0] = 0;
    }
    else {
      local_9d8[0] = (**(code **)(*local_7d8[0] + 0x58))();
    }
    TiXmlHandle::FirstChild((TiXmlHandle *)local_848,(TiXmlHandle *)local_9d8,"techniques");
    TiXmlHandle::FirstChild(local_7d8,(TiXmlHandle *)local_848);
                    /* try { // try from 00e55594 to 00e55607 has its CatchHandler @ 00e55fda */
    if (((local_7d8[0] != (undefined **)0x0) &&
        (*(code **)(*local_7d8[0] + 0x58) != TiXmlNode::ToElement)) &&
       ((lVar13 = (**(code **)(*local_7d8[0] + 0x58))(), lVar13 != 0 &&
        ((*(code **)(*local_7d8[0] + 0x58) != TiXmlNode::ToElement &&
         (local_a40 = (TiXmlElement *)(**(code **)(*local_7d8[0] + 0x58))(),
         local_a40 != (TiXmlElement *)0x0)))))) {
      do {
        __s = (char *)TiXmlElement::Attribute(local_a40,"name");
        rglString::rglString(local_708);
        if (is_selected_module_from_steam == '\0') {
                    /* try { // try from 00e55e90 to 00e55eb6 has its CatchHandler @ 00e560ab */
          pcVar17 = (char *)get_base_path();
          rglString::operator=(local_708,pcVar17);
          rglString::rglString(local_488,"Modules/");
                    /* try { // try from 00e55ec7 to 00e55ecb has its CatchHandler @ 00e56059 */
          rglString::append(local_708,local_488);
          rglString::~rglString(local_488);
                    /* try { // try from 00e55ee6 to 00e55efc has its CatchHandler @ 00e560ab */
          rglString::append(local_708,(rglString *)selected_module_name);
          rglString::rglString(local_3e8,"/");
                    /* try { // try from 00e55f0d to 00e55f11 has its CatchHandler @ 00e56047 */
          rglString::append(local_708,local_3e8);
          rglString::~rglString(local_3e8);
        }
        else {
                    /* try { // try from 00e55622 to 00e55626 has its CatchHandler @ 00e560ab */
          rglString::rglString(local_668,(rglString *)selected_module_name);
                    /* try { // try from 00e55637 to 00e5563b has its CatchHandler @ 00e560a6 */
          get_path_of_workshop_item(local_5c8,local_668);
                    /* try { // try from 00e5564c to 00e55650 has its CatchHandler @ 00e56087 */
          rglString::operator=(local_708,local_5c8);
          rglString::~rglString(local_5c8);
          rglString::~rglString(local_668);
                    /* try { // try from 00e55678 to 00e5567c has its CatchHandler @ 00e560ab */
          rglString::rglString(local_528,"/");
                    /* try { // try from 00e5568d to 00e55691 has its CatchHandler @ 00e56075 */
          rglString::append(local_708,local_528);
          rglString::~rglString(local_528);
        }
                    /* try { // try from 00e5569f to 00e55857 has its CatchHandler @ 00e560ab */
        uVar14 = get_base_path();
        __strcpy_chk(local_248,uVar14,0x100);
        if (param_2 == 3) {
          uVar14 = rglString::char_p(local_708);
          __strcpy_chk(local_248,uVar14,0x100);
        }
        __strcat_chk(local_248,"GLShadersOptimized/",0x100);
        __strcat_chk(local_248,&DAT_0141ca52,0x100);
        __strcat_chk(local_248,__s,0x100);
        __strcat_chk(local_248,&DAT_0141ca56,0x100);
        uVar14 = get_base_path();
        __strcpy_chk(local_148,uVar14,0x100);
        if (param_2 == 3) {
                    /* try { // try from 00e55f30 to 00e55f5c has its CatchHandler @ 00e560ab */
          uVar14 = rglString::char_p(local_708);
          __strcpy_chk(local_148,uVar14,0x100);
        }
        __strcat_chk(local_148,"GLShadersOptimized/",0x100);
        __strcat_chk(local_148,&DAT_0141ca5c,0x100);
        __strcat_chk(local_148,__s,0x100);
        __strcat_chk(local_148,&DAT_0141ca56,0x100);
        uVar6 = (*__glewCreateShader)(0x8b31);
        local_848[0] = (undefined **)load_glsl_from_file(this,(char *)local_248);
        (*__glewShaderSource)(uVar6,1,(TiXmlHandle *)local_848,0);
        (*__glewCompileShader)(uVar6);
        check_for_compile_errors(this,(char *)local_248,uVar6);
        puVar19 = local_248;
        do {
          puVar18 = puVar19;
          uVar7 = *puVar18 + 0xfefefeff & ~*puVar18;
          uVar8 = uVar7 & 0x80808080;
          puVar19 = puVar18 + 1;
        } while (uVar8 == 0);
        if ((uVar7 & 0x8080) == 0) {
          puVar19 = (uint *)((long)puVar18 + 6);
          uVar8 = uVar8 >> 0x10;
        }
        local_768 = local_758;
        FUN_00e52370(&local_768,local_248,
                     (long)puVar19 + (-3 - (ulong)CARRY1((byte)uVar8,(byte)uVar8)),
                     uVar8 & 0xffffff00);
        uVar4 = local_760;
        puVar3 = local_768;
        prVar11 = this + 0x10;
        if (*(rglOpenGL_effect **)(this + 0x18) == (rglOpenGL_effect *)0x0) {
LAB_00e55e50:
          local_9c8[0] = &local_768;
                    /* try { // try from 00e55e79 to 00e55e7d has its CatchHandler @ 00e56070 */
          prVar16 = (rglOpenGL_effect *)
                    std::
                    _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,unsigned_int>,std::_Select1st<std::pair<std::__cxx11::string_const,unsigned_int>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,unsigned_int>>>
                    ::
                    _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string_const&>,std::tuple<>>
                              (this + 8,prVar11,&DAT_0141caf0,local_9c8,&local_9eb);
        }
        else {
          prVar12 = prVar11;
          prVar21 = *(rglOpenGL_effect **)(this + 0x18);
          do {
            while( true ) {
              prVar16 = prVar21;
              uVar2 = *(ulong *)(prVar16 + 0x28);
              uVar20 = uVar4;
              if (uVar2 <= uVar4) {
                uVar20 = uVar2;
              }
              if ((uVar20 != 0) &&
                 (iVar9 = memcmp(*(void **)(prVar16 + 0x20),puVar3,uVar20), iVar9 != 0)) break;
              lVar13 = uVar2 - uVar4;
              if ((lVar13 < 0x80000000) && ((lVar13 < -0x80000000 || ((int)lVar13 < 0))))
              goto LAB_00e558e0;
LAB_00e5589c:
              prVar12 = prVar16;
              prVar21 = *(rglOpenGL_effect **)(prVar16 + 0x10);
              if (*(rglOpenGL_effect **)(prVar16 + 0x10) == (rglOpenGL_effect *)0x0)
              goto LAB_00e558e9;
            }
            if (-1 < iVar9) goto LAB_00e5589c;
LAB_00e558e0:
            prVar1 = prVar16 + 0x18;
            prVar16 = prVar12;
            prVar21 = *(rglOpenGL_effect **)prVar1;
          } while (*(rglOpenGL_effect **)prVar1 != (rglOpenGL_effect *)0x0);
LAB_00e558e9:
          bVar22 = prVar11 == prVar16;
          prVar11 = prVar16;
          if (bVar22) goto LAB_00e55e50;
          uVar2 = *(ulong *)(prVar16 + 0x28);
          uVar20 = uVar4;
          if (uVar2 <= uVar4) {
            uVar20 = uVar2;
          }
          if ((uVar20 == 0) ||
             (iVar9 = memcmp(puVar3,*(void **)(prVar16 + 0x20),uVar20), iVar9 == 0)) {
            lVar13 = uVar4 - uVar2;
            if (lVar13 < 0x80000000) {
              if (lVar13 < -0x80000000) goto LAB_00e55e50;
              iVar9 = (int)lVar13;
              goto joined_r0x00e55e41;
            }
          }
          else {
joined_r0x00e55e41:
            if (iVar9 < 0) goto LAB_00e55e50;
          }
        }
        *(uint *)(prVar16 + 0x40) = uVar6;
                    /* try { // try from 00e55937 to 00e559ea has its CatchHandler @ 00e56070 */
        uVar8 = (*__glewCreateShader)(0x8b30);
        local_7d8[0] = (undefined **)load_glsl_from_file(this,(char *)local_148);
        (*__glewShaderSource)(uVar8,1,local_7d8,0);
        (*__glewCompileShader)(uVar8);
        check_for_compile_errors(this,(char *)local_148,uVar8);
        puVar19 = local_148;
        do {
          puVar18 = puVar19;
          uVar10 = *puVar18 + 0xfefefeff & ~*puVar18;
          uVar7 = uVar10 & 0x80808080;
          puVar19 = puVar18 + 1;
        } while (uVar7 == 0);
        if ((uVar10 & 0x8080) == 0) {
          puVar19 = (uint *)((long)puVar18 + 6);
          uVar7 = uVar7 >> 0x10;
        }
        local_748 = local_738;
        FUN_00e52370(&local_748,local_148,
                     (long)puVar19 + (-3 - (ulong)CARRY1((byte)uVar7,(byte)uVar7)),
                     uVar7 & 0xffffff00);
        uVar4 = local_740;
        puVar3 = local_748;
        prVar11 = this + 0x40;
        if (*(rglOpenGL_effect **)(this + 0x48) == (rglOpenGL_effect *)0x0) {
LAB_00e55de0:
          local_9b8[0] = &local_748;
                    /* try { // try from 00e55e09 to 00e55e0d has its CatchHandler @ 00e5606b */
          prVar16 = (rglOpenGL_effect *)
                    std::
                    _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,unsigned_int>,std::_Select1st<std::pair<std::__cxx11::string_const,unsigned_int>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,unsigned_int>>>
                    ::
                    _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string_const&>,std::tuple<>>
                              (this + 0x38,prVar11,&DAT_0141caf0,local_9b8,&local_9ea);
        }
        else {
          prVar12 = prVar11;
          prVar21 = *(rglOpenGL_effect **)(this + 0x48);
          do {
            while( true ) {
              prVar16 = prVar21;
              uVar2 = *(ulong *)(prVar16 + 0x28);
              uVar20 = uVar4;
              if (uVar2 <= uVar4) {
                uVar20 = uVar2;
              }
              if ((uVar20 == 0) ||
                 (iVar9 = memcmp(*(void **)(prVar16 + 0x20),puVar3,uVar20), iVar9 == 0)) break;
              if (-1 < iVar9) goto LAB_00e55a34;
LAB_00e55a70:
              prVar1 = prVar16 + 0x18;
              prVar16 = prVar12;
              prVar21 = *(rglOpenGL_effect **)prVar1;
              if (*(rglOpenGL_effect **)prVar1 == (rglOpenGL_effect *)0x0) goto LAB_00e55a79;
            }
            lVar13 = uVar2 - uVar4;
            if ((lVar13 < 0x80000000) && ((lVar13 < -0x80000000 || ((int)lVar13 < 0))))
            goto LAB_00e55a70;
LAB_00e55a34:
            prVar12 = prVar16;
            prVar21 = *(rglOpenGL_effect **)(prVar16 + 0x10);
          } while (*(rglOpenGL_effect **)(prVar16 + 0x10) != (rglOpenGL_effect *)0x0);
LAB_00e55a79:
          bVar22 = prVar11 == prVar16;
          prVar11 = prVar16;
          if (bVar22) goto LAB_00e55de0;
          uVar2 = *(ulong *)(prVar16 + 0x28);
          uVar20 = uVar4;
          if (uVar2 <= uVar4) {
            uVar20 = uVar2;
          }
          if ((uVar20 == 0) ||
             (iVar9 = memcmp(puVar3,*(void **)(prVar16 + 0x20),uVar20), iVar9 == 0)) {
            lVar13 = uVar4 - uVar2;
            if (lVar13 < 0x80000000) {
              if (lVar13 < -0x80000000) goto LAB_00e55de0;
              iVar9 = (int)lVar13;
              goto joined_r0x00e55dd1;
            }
          }
          else {
joined_r0x00e55dd1:
            if (iVar9 < 0) goto LAB_00e55de0;
          }
        }
        *(uint *)(prVar16 + 0x40) = uVar8;
                    /* try { // try from 00e55ac3 to 00e55bd2 has its CatchHandler @ 00e5606b */
        uVar7 = (*__glewCreateProgram)();
        (*__glewAttachShader)(uVar7,uVar6);
        (*__glewAttachShader)(uVar7,uVar8);
        (*__glewBindAttribLocation)(uVar7,0,"inPosition");
        (*__glewBindAttribLocation)(uVar7,1,"inNormal");
        (*__glewBindAttribLocation)(uVar7,2,"inColor0");
        (*__glewBindAttribLocation)(uVar7,3,"inColor1");
        (*__glewBindAttribLocation)(uVar7,4,"inTexCoord");
        (*__glewBindAttribLocation)(uVar7,5,"inTangent");
        (*__glewBindAttribLocation)(uVar7,6,"inBinormal");
        (*__glewBindAttribLocation)(uVar7,7,"inBlendWeight");
        (*__glewBindAttribLocation)(uVar7,8,"inBlendIndices");
        (*__glewLinkProgram)(uVar7);
        check_for_linking_errors(this,(char *)local_248,(char *)local_148,uVar7);
        local_728 = local_718;
        sVar15 = strlen(__s);
        FUN_00e52370(&local_728,__s,__s + sVar15);
        uVar4 = local_720;
        puVar3 = local_728;
        prVar11 = this + 0x70;
        if (*(rglOpenGL_effect **)(this + 0x78) == (rglOpenGL_effect *)0x0) {
LAB_00e55d70:
          local_9a8[0] = &local_728;
                    /* try { // try from 00e55d99 to 00e55d9d has its CatchHandler @ 00e55fe4 */
          prVar16 = (rglOpenGL_effect *)
                    std::
                    _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,unsigned_int>,std::_Select1st<std::pair<std::__cxx11::string_const,unsigned_int>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,unsigned_int>>>
                    ::
                    _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string_const&>,std::tuple<>>
                              (this + 0x68,prVar11,&DAT_0141caf0,local_9a8,&local_9e9);
        }
        else {
          prVar12 = *(rglOpenGL_effect **)(this + 0x78);
          prVar21 = prVar11;
          do {
            while( true ) {
              prVar16 = prVar12;
              uVar2 = *(ulong *)(prVar16 + 0x28);
              uVar20 = uVar4;
              if (uVar2 <= uVar4) {
                uVar20 = uVar2;
              }
              if ((uVar20 == 0) ||
                 (iVar9 = memcmp(*(void **)(prVar16 + 0x20),puVar3,uVar20), iVar9 == 0)) break;
              if (-1 < iVar9) goto LAB_00e55c24;
LAB_00e55c60:
              prVar1 = prVar16 + 0x18;
              prVar12 = *(rglOpenGL_effect **)prVar1;
              prVar16 = prVar21;
              if (*(rglOpenGL_effect **)prVar1 == (rglOpenGL_effect *)0x0) goto LAB_00e55c69;
            }
            lVar13 = uVar2 - uVar4;
            if ((lVar13 < 0x80000000) && ((lVar13 < -0x80000000 || ((int)lVar13 < 0))))
            goto LAB_00e55c60;
LAB_00e55c24:
            prVar12 = *(rglOpenGL_effect **)(prVar16 + 0x10);
            prVar21 = prVar16;
          } while (*(rglOpenGL_effect **)(prVar16 + 0x10) != (rglOpenGL_effect *)0x0);
LAB_00e55c69:
          bVar22 = prVar11 == prVar16;
          prVar11 = prVar16;
          if (bVar22) goto LAB_00e55d70;
          uVar2 = *(ulong *)(prVar16 + 0x28);
          uVar20 = uVar4;
          if (uVar2 <= uVar4) {
            uVar20 = uVar2;
          }
          if ((uVar20 == 0) ||
             (iVar9 = memcmp(puVar3,*(void **)(prVar16 + 0x20),uVar20), iVar9 == 0)) {
            lVar13 = uVar4 - uVar2;
            if (lVar13 < 0x80000000) {
              if (lVar13 < -0x80000000) goto LAB_00e55d70;
              iVar9 = (int)lVar13;
              goto joined_r0x00e55d61;
            }
          }
          else {
joined_r0x00e55d61:
            if (iVar9 < 0) goto LAB_00e55d70;
          }
        }
        *(uint *)(prVar16 + 0x40) = uVar7;
        ::operator_delete(local_848[0]);
        ::operator_delete(local_7d8[0]);
        if (local_728 != local_718) {
          ::operator_delete(local_728);
        }
        if (local_748 != local_738) {
          ::operator_delete(local_748);
        }
        if (local_768 != local_758) {
          ::operator_delete(local_768);
        }
        rglString::~rglString(local_708);
                    /* try { // try from 00e55d22 to 00e55d26 has its CatchHandler @ 00e55fda */
        local_a40 = (TiXmlElement *)TiXmlNode::NextSiblingElement((TiXmlNode *)local_a40);
      } while (local_a40 != (TiXmlElement *)0x0);
    }
    *(undefined4 *)(this + 0x3bc) = 0;
  }
joined_r0x00e55358:
  local_998[0] = &PTR__TiXmlDocument_01442388;
  if ((local_940 != (undefined8 *)0x0) &&
     (local_998[0] = &PTR__TiXmlDocument_01442388, local_940 != &TiXmlString::nullrep_)) {
    operator_delete__(local_940);
  }
  TiXmlNode::~TiXmlNode((TiXmlNode *)local_998);
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

