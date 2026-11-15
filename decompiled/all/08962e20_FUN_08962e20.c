// FUN_08962e20 @ 08962e20 (size 208)

void FUN_08962e20(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,uint param_5,
                 int param_6,char param_7,undefined2 param_8,undefined2 param_9,undefined2 param_10)

{
  int iVar1;
  
  if (param_7 == -1) {
    param_6 = param_6 + 0x10;
  }
  else {
    param_6 = *(int *)(param_6 + 0x90) + param_7 * 0x40;
  }
  iVar1 = *(int *)(param_4 + 0x80) + (param_5 & 0xff) * 0xe0;
  *(int *)(iVar1 + 0xc0) = param_6;
  *(undefined2 *)(iVar1 + 200) = param_8;
  *(undefined2 *)(iVar1 + 0xca) = param_9;
  *(undefined2 *)(iVar1 + 0xcc) = param_10;
  FUN_08926c08(iVar1,iVar1 + 200);
  *(undefined4 *)(iVar1 + 0x30) = param_1;
  *(undefined4 *)(iVar1 + 0x34) = param_2;
  *(undefined4 *)(iVar1 + 0x38) = param_3;
  *(undefined4 *)(iVar1 + 0x3c) = 0x3f800000;
  return;
}

