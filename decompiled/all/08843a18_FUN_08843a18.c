// FUN_08843a18 @ 08843a18 (size 316)

void FUN_08843a18(int param_1)

{
  int iVar1;
  uint uVar2;
  float fVar3;
  undefined1 auStack_20 [12];
  
  FUN_08804000();
  FUN_08804020(param_1);
  *(undefined4 *)(param_1 + 0x120) = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)(param_1 + 0x124) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(param_1 + 0x128) = *(undefined4 *)(param_1 + 0x34);
  FUN_088073cc(param_1);
  fVar3 = *(float *)(param_1 + 0x10);
  if (fVar3 < 2.1474836e+09) {
    uVar2 = (uint)fVar3;
  }
  else {
    uVar2 = (int)(fVar3 - 2.1474836e+09) + 0x80000000;
  }
  if (uVar2 < 9) {
    fVar3 = fVar3 + DAT_089ef680;
    *(float *)(param_1 + 0x10) = fVar3;
  }
  FUN_08926514(fVar3 * 2.6,*(undefined2 *)(param_1 + 0x78),auStack_20);
  *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) | 1;
  FUN_0880dc3c(0x40000000,0,0,0,param_1,param_1 + 0x2c4,auStack_20);
  iVar1 = FUN_0880bd9c(param_1,param_1 + 0x2c,auStack_20);
  if (iVar1 != 0) {
    *(undefined1 *)(param_1 + 0x24) = 5;
  }
  iVar1 = FUN_088041e8(0x42000000,param_1);
  if (iVar1 != 0) {
    *(undefined1 *)(param_1 + 0x24) = 5;
  }
  return;
}

