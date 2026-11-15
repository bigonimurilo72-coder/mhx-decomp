// FUN_089392cc @ 089392cc (size 252)

void FUN_089392cc(int param_1)

{
  int iVar1;
  float fVar2;
  
  iVar1 = *(int *)(param_1 + 0x78);
  if ((iVar1 != 0) && (*(int *)(param_1 + 0x7c) == *(int *)(iVar1 + 8))) {
    if (*(char *)(iVar1 + 0x26) == '\x03') {
      *(undefined1 *)(param_1 + 0x25) = 0;
      return;
    }
    iVar1 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),0);
    *(float *)(*(int *)(param_1 + 0x78) + 0x2c) =
         *(float *)(iVar1 + 0x30) + *(float *)(param_1 + 0x44) * DAT_089ef680;
  }
  FUN_08804000(param_1);
  fVar2 = *(float *)(param_1 + 0x44);
  if (0.0 <= fVar2) {
    if (*(float *)(param_1 + 0x74) <= *(float *)(param_1 + 0x2c)) {
      *(float *)(param_1 + 0x2c) = *(float *)(param_1 + 0x74);
      *(float *)(param_1 + 0x44) = -fVar2;
    }
  }
  else if (*(float *)(param_1 + 0x2c) <= *(float *)(param_1 + 0x70)) {
    *(float *)(param_1 + 0x2c) = *(float *)(param_1 + 0x70);
    *(float *)(param_1 + 0x44) = -fVar2;
  }
  return;
}

