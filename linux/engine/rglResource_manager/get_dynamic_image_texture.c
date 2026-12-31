// rglResource_manager::get_dynamic_image_texture(rglString const&, rglString const&, int)  Linux 0xe3c7b0

/* rglResource_manager::get_dynamic_image_texture(rglString const&, rglString const&, int) */

rglTexture * __thiscall
rglResource_manager::get_dynamic_image_texture
          (rglResource_manager *this,rglString *param_1,rglString *param_2,int param_3)

{
  char cVar1;
  char *pcVar2;
  FILE *__stream;
  undefined8 *puVar3;
  _List_node_base *p_Var4;
  rglTexture *this_00;
  long *plVar5;
  long in_FS_OFFSET;
  int local_17c;
  rglString local_178 [160];
  rglString local_d8 [152];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  rglString::rglString(local_178,param_2);
                    /* try { // try from 00e3c7f5 to 00e3c8ce has its CatchHandler @ 00e3cafe */
  rglString::append(local_178,param_1);
  pcVar2 = (char *)rglString::char_p(local_178);
  __stream = (FILE *)fcaseopen(pcVar2,"r");
  if (__stream == (FILE *)0x0) {
    this_00 = (rglTexture *)get_texture((rglResource_manager *)rgl_rm,param_1,true);
  }
  else {
    fclose(__stream);
    plVar5 = *(long **)(this + 0x478);
    if (*(long **)(this + 0x480) != plVar5) {
      do {
        cVar1 = rglString::same_as((rglString *)(*plVar5 + 8),local_178);
        if (cVar1 != '\0') {
          this_00 = (rglTexture *)*plVar5;
          goto LAB_00e3c85f;
        }
        plVar5 = plVar5 + 1;
      } while (*(long **)(this + 0x480) != plVar5);
    }
    rglCritical_section::leave((rglCritical_section *)directx_buffer_cs,true);
    rglCritical_section::enter((rglCritical_section *)directx_cs,true);
    rglCritical_section::enter((rglCritical_section *)directx_buffer_cs,true);
    puVar3 = operator_new__(0x120);
    *puVar3 = 1;
    puVar3[1] = &PTR__rglResource_01417340;
    this_00 = (rglTexture *)(puVar3 + 1);
                    /* try { // try from 00e3c8ec to 00e3c8f0 has its CatchHandler @ 00e3cacf */
    rglString::rglString((rglString *)(puVar3 + 2));
    *(undefined4 *)(puVar3 + 0x15) = 0;
    *(undefined4 *)((long)puVar3 + 0xac) = 0xffffffff;
    *(undefined4 *)(puVar3 + 0x16) = 0;
    puVar3[1] = &PTR__rglTexture_0141c100;
    *(undefined1 *)((long)puVar3 + 0xb4) = 0;
    *(undefined4 *)(puVar3 + 0x17) = 0xffffffff;
    *(undefined4 *)((long)puVar3 + 0xbc) = 0;
    puVar3[0x1c] = 0;
    *(undefined4 *)(puVar3 + 0x1d) = 0xffffffff;
    *(undefined4 *)((long)puVar3 + 0xec) = 0xffffffff;
    *(undefined4 *)(puVar3 + 0x1e) = 0xffffffff;
    *(undefined4 *)((long)puVar3 + 0xc4) = 0;
    *(undefined4 *)(puVar3 + 0x19) = 0x80;
    *(undefined4 *)((long)puVar3 + 0xcc) = 0x80;
    *(undefined4 *)(puVar3 + 0x1b) = 0;
    *(undefined4 *)((long)puVar3 + 0xd4) = 0;
    *(undefined4 *)((long)puVar3 + 0x114) = 0;
    *(undefined4 *)(puVar3 + 0x23) = 0xffffffff;
    *(undefined4 *)(puVar3 + 0x1a) = 0;
    *(undefined4 *)((long)puVar3 + 0xdc) = 0;
    *(undefined4 *)((long)puVar3 + 0xfc) = 0;
    *(undefined4 *)(puVar3 + 0x20) = 0;
    puVar3[0x21] = 0;
    *(undefined4 *)((long)puVar3 + 0xf4) = 0;
    *(undefined4 *)(puVar3 + 0x18) = 0;
    *(undefined1 *)(puVar3 + 0x1f) = 0;
                    /* try { // try from 00e3ca00 to 00e3ca54 has its CatchHandler @ 00e3cafe */
    p_Var4 = ::operator_new(0x18);
    *(undefined8 *)p_Var4 = 0;
    *(undefined8 *)(p_Var4 + 8) = 0;
    *(rglTexture **)(p_Var4 + 0x10) = this_00;
    std::__detail::_List_node_base::_M_hook(p_Var4);
    *(long *)(this + 0x560) = *(long *)(this + 0x560) + 1;
    rglString::operator=((rglString *)(puVar3 + 2),local_178);
    *(int *)(puVar3 + 0x18) = param_3;
    rglString::rglString(local_d8,"");
                    /* try { // try from 00e3ca65 to 00e3ca69 has its CatchHandler @ 00e3caec */
    rglTexture::init_Imp(this_00,2,local_d8);
    rglString::~rglString(local_d8);
    local_17c = 0;
                    /* try { // try from 00e3ca8d to 00e3cac1 has its CatchHandler @ 00e3cafe */
    register_resource(this,(rglResource *)this_00,param_2,&local_17c);
    rglCritical_section::leave((rglCritical_section *)directx_cs,true);
  }
LAB_00e3c85f:
  rglString::~rglString(local_178);
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return this_00;
}

