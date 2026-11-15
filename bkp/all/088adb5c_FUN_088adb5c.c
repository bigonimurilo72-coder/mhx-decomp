// FUN_088adb5c @ 088adb5c (size 260)

void FUN_088adb5c(int param_1)

{
  int iVar1;
  float local_20;
  float local_1c;
  float local_18;
  undefined1 auStack_14 [12];
  
  *(undefined2 *)(param_1 + 0x314) = 0xff;
  local_20 = *(float *)(param_1 + 0x44) * DAT_089ef680;
  if (*(short *)(param_1 + 0x66) == -0x4000) {
    local_20 = local_20 - 5.0;
  }
  else {
    local_20 = local_20 + 5.0;
  }
  local_1c = *(float *)(param_1 + 0x48) * DAT_089ef680;
  local_18 = *(float *)(param_1 + 0x4c) * DAT_089ef680;
  iVar1 = FUN_0880d45c(param_1,param_1 + 0x2c,&local_20,0xffffffff,0x10000,auStack_14,0,0,0);
  if (iVar1 == 1) {
    if (*(short *)(param_1 + 0x66) == 0) {
      *(undefined1 *)(param_1 + 0x24) = 2;
    }
    else {
      *(undefined2 *)(param_1 + 0x66) = 0;
      *(undefined4 *)(param_1 + 0x44) = 0;
      *(undefined4 *)(param_1 + 0x48) = 0x40800000;
    }
  }
  FUN_08804060(param_1);
  *(undefined4 *)(param_1 + 0x120) = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)(param_1 + 0x124) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(param_1 + 0x128) = *(undefined4 *)(param_1 + 0x34);
  FUN_088073cc(param_1);
  return;
}

