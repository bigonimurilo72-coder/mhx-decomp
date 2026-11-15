// FUN_088b8eb0 @ 088b8eb0 (size 452)

void FUN_088b8eb0(int param_1)

{
  uint uVar1;
  int iVar2;
  float fVar3;
  undefined4 local_20;
  float local_1c;
  undefined4 local_18;
  
  *(float *)(param_1 + 0x10) = *(float *)(param_1 + 0x10) + DAT_089ef680;
  FUN_08804000(param_1);
  FUN_08804020(param_1);
  fVar3 = *(float *)(param_1 + 0x10);
  if (fVar3 < 2.1474836e+09) {
    uVar1 = (uint)fVar3;
  }
  else {
    uVar1 = (int)(fVar3 - 2.1474836e+09) + 0x80000000;
  }
  if (0x1e < uVar1) {
    *(undefined4 *)(param_1 + 0x30) = 0x44340000;
    *(undefined4 *)(param_1 + 0x34) = 0;
    *(undefined4 *)(param_1 + 0x44) = 0;
    *(undefined4 *)(param_1 + 0x48) = 0xc0000000;
    *(float *)(param_1 + 0x2c) = (float)*(byte *)(param_1 + 0x6b) * 20.0 - 70.0;
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(undefined1 *)(param_1 + 0x25) = 1;
    *(undefined1 *)(param_1 + 0x26) = 0;
    *(undefined1 *)(param_1 + 0x6c) = 1;
    *(undefined1 *)(param_1 + 0x31d) = 1;
    FUN_08804544(param_1,0x300c1);
    iVar2 = *(int *)(param_1 + 0x70);
    if ((iVar2 != 0) && (*(int *)(param_1 + 0x74) == *(int *)(iVar2 + 8))) {
      (**(code **)(*(int *)(iVar2 + 0xb0) + 0xc))(iVar2 + *(short *)(*(int *)(iVar2 + 0xb0) + 8),3);
      *(undefined4 *)(param_1 + 0x70) = 0;
    }
    local_20 = *(undefined4 *)(param_1 + 0x2c);
    local_18 = *(undefined4 *)(param_1 + 0x34);
    local_1c = *(float *)(param_1 + 0x30) + 10.0;
    iVar2 = FUN_0894cf58(0xf2,&local_20);
    *(int *)(param_1 + 0x78) = iVar2;
    if (iVar2 != 0) {
      *(undefined4 *)(param_1 + 0x7c) = *(undefined4 *)(iVar2 + 8);
      *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x78) + 0xcc) + 0x20) = 1;
    }
  }
  return;
}

