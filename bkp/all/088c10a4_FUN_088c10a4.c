// FUN_088c10a4 @ 088c10a4 (size 180)

void FUN_088c10a4(int param_1)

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
    FUN_088073cc(param_1);
    fVar1 = *(float *)(param_1 + 0x30) + 8.0;
    *(float *)(param_1 + 0x30) = fVar1;
    *(float *)(param_1 + 0x124) = fVar1;
    if (DAT_08a27884 + 144.0 < fVar1) {
      *(undefined1 *)(param_1 + 0x24) = 2;
    }
  }
  return;
}

