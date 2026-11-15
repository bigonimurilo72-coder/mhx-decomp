// FUN_088c0fd8 @ 088c0fd8 (size 204)

void FUN_088c0fd8(int param_1)

{
  float fVar1;
  
  if ((*(int *)(param_1 + 0x70) == 0) ||
     (*(int *)(param_1 + 0x74) != *(int *)(*(int *)(param_1 + 0x70) + 8))) {
    if (param_1 != 0) {
      (**(code **)(*(int *)(param_1 + 0xb0) + 0xc))
                (param_1 + *(short *)(*(int *)(param_1 + 0xb0) + 8),3);
    }
  }
  else {
    *(undefined1 *)(param_1 + 0x24) = 1;
    *(undefined1 *)(param_1 + 0x6c) = 1;
    FUN_089267d8(param_1 + 0xf0);
    FUN_08807928(param_1,0xfe,param_1 + 0xf0);
    *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(*(int *)(param_1 + 0x70) + 0x2c);
    fVar1 = *(float *)(*(int *)(param_1 + 0x70) + 0x30) + 20.0;
    *(undefined4 *)(param_1 + 0x34) = 0;
    *(undefined4 *)(param_1 + 0x120) = *(undefined4 *)(param_1 + 0x2c);
    *(undefined4 *)(param_1 + 0x128) = 0;
    *(float *)(param_1 + 0x30) = fVar1;
    *(float *)(param_1 + 0x124) = fVar1;
  }
  return;
}

