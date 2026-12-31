// get_input_rt_from_node(rglRender_context const*, rglRender_postFX_Node const*, int)  Linux 0xe25880

/* get_input_rt_from_node(rglRender_context const*, rglRender_postFX_Node const*, int) */

undefined8
get_input_rt_from_node(rglRender_context *param_1,rglRender_postFX_Node *param_2,int param_3)

{
  int iVar1;
  
  iVar1 = *(int *)(param_2 + (long)param_3 * 4 + 0xac);
  if (iVar1 == -2) {
    return 0;
  }
  if (iVar1 == -1) {
    return *(undefined8 *)param_1;
  }
  if (iVar1 == -3) {
    return *(undefined8 *)(param_1 + 8);
  }
  return **(undefined8 **)(*(long *)(param_1 + 0x20) + (long)iVar1 * 8);
}

