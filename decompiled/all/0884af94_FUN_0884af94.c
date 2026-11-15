// FUN_0884af94 @ 0884af94 (size 356)

void FUN_0884af94(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  float fVar5;
  float fVar6;
  float local_20;
  float local_1c;
  undefined4 local_18;
  
  FUN_08804060();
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
  uVar4 = FUN_088044dc(param_1);
  iVar1 = FUN_088041e8(uVar4,param_1);
  fVar6 = *(float *)(param_1 + 0x14);
  if (iVar1 != 0) {
    *(undefined1 *)(param_1 + 0x24) = 5;
  }
  fVar5 = *(float *)(param_1 + 0x10) + DAT_089ef680;
  *(float *)(param_1 + 0x10) = fVar5;
  if (fVar5 < 2.1474836e+09) {
    uVar2 = (uint)fVar5;
  }
  else {
    uVar2 = (int)(fVar5 - 2.1474836e+09) + 0x80000000;
  }
  if (fVar6 < 2.1474836e+09) {
    uVar3 = (uint)fVar6;
  }
  else {
    uVar3 = (int)(fVar6 - 2.1474836e+09) + 0x80000000;
  }
  if (uVar3 <= uVar2) {
    *(undefined1 *)(param_1 + 0x24) = 5;
  }
  return;
}

