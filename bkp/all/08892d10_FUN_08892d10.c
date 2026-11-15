// FUN_08892d10 @ 08892d10 (size 212)

void FUN_08892d10(int param_1)

{
  int iVar1;
  float local_20;
  float local_1c;
  float local_18;
  
  FUN_088041b4();
  local_20 = *(float *)(param_1 + 0x2c) - *(float *)(param_1 + 0x38);
  local_1c = *(float *)(param_1 + 0x30) - *(float *)(param_1 + 0x3c);
  local_18 = *(float *)(param_1 + 0x34) - *(float *)(param_1 + 0x40);
  iVar1 = FUN_0880d45c(param_1,param_1 + 0x38,&local_20,0xfffffffc,3,param_1 + 0x2c,0,0,0);
  if (iVar1 != 0) {
    *(undefined1 *)(param_1 + 0x24) = 2;
  }
  if (*(char *)(param_1 + 799) != '\0') {
    *(undefined1 *)(param_1 + 0x24) = 2;
  }
  iVar1 = FUN_088041e8(0x41a00000,param_1);
  if (iVar1 != 0) {
    *(undefined1 *)(param_1 + 0x24) = 3;
  }
  *(undefined4 *)(param_1 + 0x120) = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)(param_1 + 0x124) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(param_1 + 0x128) = *(undefined4 *)(param_1 + 0x34);
  FUN_088073cc(param_1);
  return;
}

