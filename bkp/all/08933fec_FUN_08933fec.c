// FUN_08933fec @ 08933fec (size 168)

void FUN_08933fec(int param_1)

{
  undefined4 uVar1;
  float fVar2;
  
  *(undefined1 *)(param_1 + 0x68) = 3;
  *(undefined1 *)(param_1 + 0x69) = 0xf;
  *(undefined1 *)(param_1 + 0x6a) = 1;
  FUN_089340d8(param_1);
  FUN_0880b9ec(param_1);
  fVar2 = *(float *)(param_1 + 0x30);
  if (fVar2 < 0.0) {
    fVar2 = -fVar2;
  }
  *(float *)(param_1 + 0x84) = fVar2 / 195.0;
  *(undefined4 *)(param_1 + 0x74) =
       *(undefined4 *)(*(int *)(*(int *)(param_1 + 0xc4) + 0x7c) + 0xa4);
  uVar1 = *(undefined4 *)(*(int *)(*(int *)(param_1 + 0xc4) + 0x7c) + 0x194);
  *(undefined1 *)(param_1 + 0x6c) = 1;
  *(undefined4 *)(param_1 + 0x78) = uVar1;
  *(undefined1 *)(param_1 + 0x24) = 1;
  *(undefined4 *)(param_1 + 0x48) = 0;
  return;
}

