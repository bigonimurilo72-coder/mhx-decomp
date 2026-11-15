// FUN_0888b340 @ 0888b340 (size 192)

void FUN_0888b340(int param_1)

{
  int iVar1;
  float local_60;
  float local_5c;
  float local_58;
  undefined1 auStack_54 [12];
  undefined1 auStack_48 [56];
  undefined1 auStack_10 [4];
  
  FUN_08804060();
  local_60 = *(float *)(param_1 + 0x2c) - *(float *)(param_1 + 0x38);
  local_5c = *(float *)(param_1 + 0x30) - *(float *)(param_1 + 0x3c);
  local_58 = *(float *)(param_1 + 0x34) - *(float *)(param_1 + 0x40);
  if (*(char *)(param_1 + 799) == '\0') {
    iVar1 = FUN_0880d45c(param_1,param_1 + 0x38,&local_60,0xffffffff,0x80010000,auStack_54,
                         auStack_48,auStack_10,0);
    if (iVar1 == 0) goto LAB_0888b3d0;
  }
  *(undefined1 *)(param_1 + 0x24) = 2;
  *(undefined1 *)(param_1 + 0x25) = 0;
  *(undefined1 *)(param_1 + 0x31d) = 0;
LAB_0888b3d0:
  iVar1 = FUN_088041e8(0x41200000,param_1);
  if (iVar1 != 0) {
    *(undefined1 *)(param_1 + 0x24) = 3;
  }
  FUN_08807100(param_1);
  return;
}

