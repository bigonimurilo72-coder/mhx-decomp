// FUN_088f56a4 @ 088f56a4 (size 104)

void FUN_088f56a4(undefined4 param_1,int param_2,char param_3)

{
  *(undefined4 *)(param_2 + 0x88) = 0x4564c000;
  *(undefined4 *)(param_2 + 0x8c) = 0x456ec000;
  if (param_3 != '\0') {
    *(float *)(param_2 + 0x88) = *(float *)(param_2 + 0x88) + 25.0;
    *(float *)(param_2 + 0x8c) = *(float *)(param_2 + 0x8c) - 25.0;
  }
  *(undefined4 *)(param_2 + 0x90) = 0x43c80000;
  *(undefined4 *)(param_2 + 0x94) = 0x43f78000;
  return;
}

