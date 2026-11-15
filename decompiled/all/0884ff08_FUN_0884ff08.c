// FUN_0884ff08 @ 0884ff08 (size 200)

void FUN_0884ff08(int param_1)

{
  int iVar1;
  float local_20;
  float local_1c;
  undefined4 local_18;
  
  FUN_088041b4();
  local_20 = *(float *)(param_1 + 0x38) - *(float *)(param_1 + 0x2c);
  local_1c = *(float *)(param_1 + 0x3c) - *(float *)(param_1 + 0x30);
  local_18 = 0;
  FUN_0880dc3c(0x40a00000,-local_20,-local_1c,param_1,param_1 + 0x2c4,&local_20);
  iVar1 = FUN_0880bd48(param_1);
  if (iVar1 != 0) {
    *(undefined1 *)(param_1 + 0x24) = 5;
  }
  iVar1 = FUN_088041e8(0x41200000,param_1);
  if (iVar1 != 0) {
    *(undefined1 *)(param_1 + 0x24) = 5;
  }
  FUN_0880cfdc(param_1,0xfffffffd,1,0xfffffffe,2);
  if (*(short *)(param_1 + 0x14e) != 0) {
    *(undefined1 *)(param_1 + 0x24) = 4;
  }
  return;
}

