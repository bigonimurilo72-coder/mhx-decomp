// FUN_088538b8 @ 088538b8 (size 408)

void FUN_088538b8(int param_1)

{
  int iVar1;
  uint uVar2;
  float fVar3;
  float local_30;
  float local_2c;
  float local_28;
  undefined4 local_24;
  undefined4 local_20;
  
  FUN_08804060();
  *(short *)(param_1 + 100) =
       (short)(int)((float)*(ushort *)(param_1 + 100) + DAT_089ef680 * 4096.0);
  fVar3 = *(float *)(param_1 + 0x1c) + DAT_089ef680;
  *(float *)(param_1 + 0x1c) = fVar3;
  if (fVar3 < 2.1474836e+09) {
    uVar2 = (uint)fVar3;
  }
  else {
    uVar2 = (int)(fVar3 - 2.1474836e+09) + 0x80000000;
  }
  if (0x13 < uVar2) {
    FUN_08804544(param_1,0x20046);
    *(undefined4 *)(param_1 + 0x1c) = 0;
  }
  local_30 = *(float *)(param_1 + 0xa4);
  if (local_30 < 1.5) {
    local_30 = local_30 + DAT_089ef680 * 0.05;
    *(float *)(param_1 + 0xa4) = local_30;
  }
  local_2c = local_30;
  local_28 = local_30;
  FUN_08963ef0(*(undefined4 *)(param_1 + 0xc4),&local_30);
  FUN_08926514(*(float *)(param_1 + 0xa4) * 8.0,*(undefined2 *)(param_1 + 100),&local_24);
  *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) | 1;
  FUN_0880dbc0(*(float *)(param_1 + 0xa4) * 10.0,local_24,local_20,0,param_1,param_1 + 0x2c4);
  iVar1 = FUN_088041e8(0x41f00000,param_1);
  if (iVar1 != 0) {
    *(undefined1 *)(param_1 + 0x31d) = 0;
    *(undefined1 *)(param_1 + 0x24) = 5;
  }
  return;
}

