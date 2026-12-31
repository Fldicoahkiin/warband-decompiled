// FUN_004327b0  Windows 0x4327b0

undefined4 __thiscall FUN_004327b0(void *this,int param_1,uint param_2)

{
  undefined4 in_EAX;
  
  if ((param_1 < 3) && (*(uint *)((int)this + param_1 * 4 + 0x68) != param_2)) {
    *(uint *)((int)this + param_1 * 4 + 0x68) = param_2;
    (**(code **)(**(int **)((int)this + 0x100) + 0x10c))
              (*(int **)((int)this + 0x100),param_1,4,param_2 & 0x1f);
    (**(code **)(**(int **)((int)this + 0x100) + 0x10c))
              (*(int **)((int)this + 0x100),param_1,5,(&DAT_0085f074)[(int)param_2 >> 5 & 7]);
    in_EAX = (**(code **)(**(int **)((int)this + 0x100) + 0x10c))
                       (*(int **)((int)this + 0x100),param_1,6,
                        (&DAT_0085f074)[(int)param_2 >> 8 & 7]);
  }
  return in_EAX;
}

