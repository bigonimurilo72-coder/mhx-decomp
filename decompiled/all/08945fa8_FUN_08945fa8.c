// FUN_08945fa8 @ 08945fa8 (size 188)

void FUN_08945fa8(int param_1)

{
  float local_20;
  float local_1c;
  float local_18;
  
  if (*(int *)(param_1 + 0x70) == 0) {
    *(undefined1 *)(param_1 + 0x24) = 3;
  }
  else if (*(int *)(param_1 + 0x84) == *(int *)(*(int *)(param_1 + 0x70) + 8)) {
    FUN_08946228(param_1);
    local_20 = *(float *)(param_1 + 0x2c) + *(float *)(param_1 + 0x78);
    local_1c = *(float *)(param_1 + 0x30) + *(float *)(param_1 + 0x7c);
    local_18 = *(float *)(param_1 + 0x34) + *(float *)(param_1 + 0x80);
    FUN_0880b624(param_1,&local_20);
  }
  else {
    *(undefined1 *)(param_1 + 0x24) = 3;
  }
  return;
}

