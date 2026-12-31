// rglResource_manager::get_dynamic_material(rglString const&, rglString const&, unsigned int)  Linux 0xe3c4c0

/* rglResource_manager::get_dynamic_material(rglString const&, rglString const&, unsigned int) */

rglResource * __thiscall
rglResource_manager::get_dynamic_material
          (rglResource_manager *this,rglString *param_1,rglString *param_2,uint param_3)

{
  rglString *this_00;
  char cVar1;
  undefined8 *puVar2;
  _List_node_base *p_Var3;
  undefined8 uVar4;
  rglResource *prVar5;
  long *plVar6;
  long in_FS_OFFSET;
  int local_dc;
  rglString local_d8 [152];
  long local_40;
  
  plVar6 = *(long **)(this + 0x4d8);
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if (plVar6 != *(long **)(this + 0x4e0)) {
    do {
      cVar1 = rglString::same_as((rglString *)(*plVar6 + 8),param_1);
      if (cVar1 != '\0') {
        prVar5 = (rglResource *)*plVar6;
        goto LAB_00e3c73d;
      }
      plVar6 = plVar6 + 1;
    } while (*(long **)(this + 0x4e0) != plVar6);
  }
  puVar2 = operator_new__(0x1b8);
  *puVar2 = 1;
  puVar2[1] = &PTR__rglResource_01417340;
  prVar5 = (rglResource *)(puVar2 + 1);
                    /* try { // try from 00e3c55c to 00e3c560 has its CatchHandler @ 00e3c7a1 */
  rglString::rglString((rglString *)(puVar2 + 2));
  this_00 = (rglString *)(puVar2 + 0x18);
  *(undefined4 *)(puVar2 + 0x15) = 0;
  *(undefined4 *)((long)puVar2 + 0xac) = 0xffffffff;
  *(undefined4 *)(puVar2 + 0x16) = 0;
  puVar2[1] = &PTR__rglMaterial_0141c160;
                    /* try { // try from 00e3c591 to 00e3c595 has its CatchHandler @ 00e3c77c */
  rglString::rglString(this_00);
  *(undefined4 *)((long)puVar2 + 0xb4) = 0;
  *(undefined4 *)(puVar2 + 0x17) = 0;
  *(undefined4 *)(puVar2 + 0x34) = 0xffffffff;
  *(undefined4 *)((long)puVar2 + 0x1a4) = 0xffffffff;
  *(undefined4 *)(puVar2 + 0x35) = 0;
  puVar2[0x2f] = 0;
  puVar2[0x30] = 0;
  puVar2[0x31] = 0;
  puVar2[0x32] = 0;
  puVar2[0x33] = 0;
  puVar2[0x2e] = 0;
  puVar2[0x36] = 0;
  *(undefined4 *)(puVar2 + 0x2b) = 0;
  *(undefined4 *)((long)puVar2 + 0x15c) = 0;
  *(undefined4 *)(puVar2 + 0x2c) = 0;
  *(undefined4 *)(puVar2 + 0x2d) = 0x3f800000;
  p_Var3 = ::operator_new(0x18);
  *(undefined8 *)p_Var3 = 0;
  *(undefined8 *)(p_Var3 + 8) = 0;
  *(rglResource **)(p_Var3 + 0x10) = prVar5;
  std::__detail::_List_node_base::_M_hook(p_Var3);
  *(long *)(this + 0x560) = *(long *)(this + 0x560) + 1;
  rglString::operator=((rglString *)(puVar2 + 2),param_1);
  *(uint *)(puVar2 + 0x17) = param_3;
  rglString::operator=(this_00,param_2);
  puVar2[0x2f] = 0;
  puVar2[0x30] = 0;
  puVar2[0x31] = 0;
  puVar2[0x32] = 0;
  puVar2[0x33] = 0;
  *(undefined4 *)(puVar2 + 0x2b) = 0x3f800000;
  *(undefined4 *)((long)puVar2 + 0x15c) = 0x3f800000;
  *(undefined4 *)(puVar2 + 0x2c) = 0x3f800000;
  *(undefined4 *)(puVar2 + 0x2d) = 0x3f800000;
  uVar4 = get_working_shader((rglResource_manager *)rgl_rm,this_00);
  puVar2[0x2e] = uVar4;
  local_dc = 0;
  rglString::rglString(local_d8,"dynamic_material");
                    /* try { // try from 00e3c72b to 00e3c72f has its CatchHandler @ 00e3c767 */
  register_resource(this,prVar5,local_d8,&local_dc);
  rglString::~rglString(local_d8);
LAB_00e3c73d:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return prVar5;
}

