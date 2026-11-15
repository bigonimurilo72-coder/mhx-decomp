// FUN_089133d8 @ 089133d8 (size 188)

int FUN_089133d8(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  
  iVar1 = FUN_0891287c(param_1,*param_3);
  if (iVar1 == 0) {
    iVar1 = 1;
  }
  else {
    FUN_08913574(param_1,*param_3,&local_20);
    *(undefined4 *)(param_1 + 0x8c) = local_20;
    iVar1 = sceMpegAvcDecodeStop(param_2,0x200,param_1 + 0x8c,&local_18);
    if ((iVar1 == 0) && (iVar1 = 0, 0 < local_18)) {
      FUN_089130ec(param_1,param_3,&local_1c);
      FUN_089135c8(param_1,*param_3,local_1c);
      FUN_0891393c(param_1,*param_3);
      iVar1 = 0;
    }
  }
  return iVar1;
}

