// rgl_mem_copy(void*, void*, int)  Linux 0xe67f10

/* rgl_mem_copy(void*, void*, int) */

void rgl_mem_copy(void *param_1,void *param_2,int param_3)

{
  memcpy(param_1,param_2,(long)param_3);
  return;
}

