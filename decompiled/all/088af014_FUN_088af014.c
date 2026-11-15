// FUN_088af014 @ 088af014 (size 156)

void FUN_088af014(int param_1)

{
  float fVar1;
  
  FUN_088073cc();
  if (*(char *)(param_1 + 0x6b) == '\0') {
    fVar1 = *(float *)(param_1 + 0x30) - 10.0;
    *(float *)(param_1 + 0x30) = fVar1;
    *(float *)(param_1 + 0x124) = fVar1;
    if (fVar1 <= *(float *)(*(int *)(param_1 + 0x70) + 0x30) + 25.0) {
      *(undefined1 *)(param_1 + 0x24) = 2;
    }
  }
  else {
    fVar1 = *(float *)(param_1 + 0x30) + 10.0;
    *(float *)(param_1 + 0x30) = fVar1;
    *(float *)(param_1 + 0x124) = fVar1;
    if (754.0 < fVar1) {
      *(undefined1 *)(param_1 + 0x24) = 2;
    }
  }
  return;
}

