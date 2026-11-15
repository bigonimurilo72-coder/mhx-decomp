// FUN_08932968 @ 08932968 (size 152)

void FUN_08932968(int param_1)

{
  float fVar1;
  
  FUN_08804020();
  fVar1 = *(float *)(param_1 + 0x48);
  if (0.0 <= fVar1) {
    if (*(float *)(param_1 + 0x70) <= *(float *)(param_1 + 0x30)) {
      *(float *)(param_1 + 0x30) = *(float *)(param_1 + 0x70);
      *(float *)(param_1 + 0x48) = -fVar1;
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(undefined1 *)(param_1 + 0x25) = 0;
    }
  }
  else if (*(float *)(param_1 + 0x30) <= *(float *)(param_1 + 0x74)) {
    *(float *)(param_1 + 0x30) = *(float *)(param_1 + 0x74);
    *(float *)(param_1 + 0x48) = -fVar1;
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(undefined1 *)(param_1 + 0x25) = 0;
  }
  return;
}

