// FUN_0894d0e4 @ 0894d0e4 (size 148)

void FUN_0894d0e4(undefined4 param_1,undefined4 *param_2,undefined2 param_3,ushort param_4)

{
  int iVar1;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  local_14 = *param_2;
  local_10 = param_2[1];
  local_c = param_2[2];
  iVar1 = FUN_0894d068(param_1,&local_14,param_3);
  if (iVar1 != 0) {
    *(float *)(*(int *)(iVar1 + 0xcc) + 0x1c) =
         ((float)param_4 * 3.1415927 * 3.0517578e-05 * 180.0) / 3.1415927;
  }
  return;
}

