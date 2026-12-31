// FUN_0041d5b0  Windows 0x41d5b0

undefined4 __thiscall
FUN_0041d5b0(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
            undefined4 param_13,undefined4 param_14)

{
  undefined4 uVar1;
  
  uVar1 = D3DXCreateTextureFromFileInMemoryEx
                    (*(undefined4 *)((int)this + 0x100),param_1,param_2,param_3,param_4,param_5,
                     param_6,param_7,param_8,param_9,param_10,param_11,param_12,param_13,param_14);
  return uVar1;
}

