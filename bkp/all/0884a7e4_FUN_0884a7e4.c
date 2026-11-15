// FUN_0884a7e4 @ 0884a7e4 (size 316)

void FUN_0884a7e4(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  float fVar4;
  float local_20;
  float local_1c;
  undefined4 local_18;
  
  FUN_08804000();
  FUN_08804020(param_1);
  *(undefined4 *)(param_1 + 0x120) = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)(param_1 + 0x124) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(param_1 + 0x128) = *(undefined4 *)(param_1 + 0x34);
  FUN_088073cc(param_1);
  local_20 = *(float *)(param_1 + 0x38) - *(float *)(param_1 + 0x2c);
  local_1c = *(float *)(param_1 + 0x3c) - *(float *)(param_1 + 0x30);
  local_18 = 0;
  FUN_0880dc3c(0x3f000000,0,0,0,param_1,param_1 + 0x2c4,&local_20);
  iVar1 = FUN_0880bd48(param_1);
  if (iVar1 != 0) {
    *(undefined1 *)(param_1 + 0x24) = 5;
  }
  uVar3 = FUN_088044dc(param_1);
  iVar1 = FUN_088041e8(uVar3,param_1);
  if (iVar1 != 0) {
    *(undefined1 *)(param_1 + 0x24) = 5;
  }
  fVar4 = *(float *)(param_1 + 0x10) + DAT_089ef680;
  *(float *)(param_1 + 0x10) = fVar4;
  if (fVar4 < 2.1474836e+09) {
    uVar2 = (uint)fVar4;
  }
  else {
    uVar2 = (int)(fVar4 - 2.1474836e+09) + 0x80000000;
  }
  if (0x15 < uVar2) {
    *(undefined1 *)(param_1 + 0x24) = 5;
  }
  return;
}

