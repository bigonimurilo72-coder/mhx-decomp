// FUN_088633c8 @ 088633c8 (size 280)

void FUN_088633c8(int param_1)

{
  ushort uVar1;
  uint uVar2;
  float fVar3;
  
  if (*(char *)(param_1 + 0x26) == '\0') {
    *(undefined1 *)(param_1 + 0xe4) = 5;
    FUN_0880701c(param_1,0,0,0x10);
    *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
  }
  uVar1 = *(ushort *)(param_1 + 0x66);
  uVar2 = FUN_08863628(param_1);
  if (uVar1 != uVar2) {
    *(undefined1 *)(param_1 + 0x25) = 2;
    *(undefined1 *)(param_1 + 0x26) = 0;
    return;
  }
  if (*(int *)(param_1 + 0x80) != 0) {
    *(undefined4 *)(param_1 + 0x80) = 0;
    *(undefined1 *)(param_1 + 0x25) = 3;
    *(undefined1 *)(param_1 + 0x26) = 0;
  }
  fVar3 = *(float *)(param_1 + 0x10) + DAT_089ef680;
  *(float *)(param_1 + 0x10) = fVar3;
  if (fVar3 < 2.1474836e+09) {
    uVar2 = (uint)fVar3;
  }
  else {
    uVar2 = (int)(fVar3 - 2.1474836e+09) + 0x80000000;
  }
  if (0x78 < uVar2) {
    *(undefined1 *)(param_1 + 0x25) = 1;
    *(undefined1 *)(param_1 + 0x26) = 0;
  }
  return;
}

