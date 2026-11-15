// FUN_088c62c0 @ 088c62c0 (size 672)

void FUN_088c62c0(int param_1)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  float fVar7;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  
  if (*(char *)(param_1 + 0x25) == '\0') {
    fVar7 = *(float *)(param_1 + 0x10) - DAT_089ef680;
    *(float *)(param_1 + 0x10) = fVar7;
    if (fVar7 < 2.1474836e+09) {
      bVar1 = (int)fVar7 == 0;
    }
    else {
      bVar1 = (int)(fVar7 - 2.1474836e+09) == -0x80000000;
    }
    if (bVar1) {
      local_34 = *(float *)(param_1 + 0x70) - *(float *)(param_1 + 0x2c);
      local_2c = 0.0;
      local_30 = *(float *)(param_1 + 0x74) - *(float *)(param_1 + 0x30);
      FUN_08926140(&local_34,&local_34);
      *(undefined4 *)(param_1 + 0x50) = 0;
      *(undefined4 *)(param_1 + 0x54) = 0;
      *(float *)(param_1 + 0x44) = local_34 * 3.0;
      *(float *)(param_1 + 0x48) = local_30 * 3.0;
      *(float *)(param_1 + 0x4c) = local_2c * 3.0;
      *(undefined4 *)(param_1 + 0x58) = 0;
      *(char *)(param_1 + 0x25) = *(char *)(param_1 + 0x25) + '\x01';
    }
  }
  FUN_088041b4(param_1);
  local_40 = *(float *)(param_1 + 0x2c) + *(float *)(param_1 + 0x44);
  local_3c = *(float *)(param_1 + 0x30) + *(float *)(param_1 + 0x48);
  local_38 = *(float *)(param_1 + 0x34) + *(float *)(param_1 + 0x4c);
  iVar2 = FUN_08805448(param_1 + 0x2c,&local_40);
  uVar3 = iVar2 - (uint)*(ushort *)(param_1 + 0x78) & 0xffff;
  uVar5 = (int)(DAT_089ef680 * 2048.0) & 0xffff;
  if (uVar3 < 0x8000) {
    if (uVar5 < uVar3) {
      uVar3 = uVar5;
    }
  }
  else {
    uVar4 = -uVar3 & 0xffff;
    if (uVar5 < (-uVar3 & 0xffff)) {
      uVar4 = uVar5;
    }
    uVar3 = -uVar4;
  }
  uVar3 = *(ushort *)(param_1 + 0x78) + uVar3;
  *(float *)(*(int *)(param_1 + 0xcc) + 0x1c) =
       ((float)((uVar3 & 0xffff) - 0xc000 & 0xffff) * 3.1415927 * 3.0517578e-05 * 180.0) / 3.1415927
  ;
  *(short *)(param_1 + 0x78) = (short)uVar3;
  *(undefined4 *)(param_1 + 0x120) = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)(param_1 + 0x124) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(param_1 + 0x128) = *(undefined4 *)(param_1 + 0x34);
  uVar6 = FUN_088044dc(param_1);
  iVar2 = FUN_088041e8(uVar6,param_1);
  if (iVar2 != 0) {
    *(undefined1 *)(param_1 + 0x24) = 3;
  }
  if (*(float *)(param_1 + 0x30) < *(float *)(param_1 + 0x9c)) {
    *(undefined1 *)(param_1 + 0x24) = 2;
  }
  FUN_088073cc(param_1);
  return;
}

