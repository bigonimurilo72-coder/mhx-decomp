// FUN_088a2b48 @ 088a2b48 (size 244)

void FUN_088a2b48(int param_1)

{
  if (DAT_08a2784c == '\x03') {
    FUN_08840588(DAT_08a27a00,0);
  }
  else {
    DAT_08a323e2 = 0;
    DAT_08a323ec = 0;
    FUN_0892a95c(2);
    DAT_08a27858 = DAT_08a27858 & 0xfffffff5;
    FUN_0883fe98(DAT_08a27a00);
    *(undefined4 *)(param_1 + 0x20) = 0;
    FUN_08916494(&DAT_089f22e0,0);
    FUN_08818510(&DAT_089f2a00,0);
    FUN_08818510(&DAT_089f2a00,1);
  }
  if (param_1 != 0) {
    (**(code **)(*(int *)(param_1 + 0xb0) + 0xc))
              (param_1 + *(short *)(*(int *)(param_1 + 0xb0) + 8),3);
  }
  return;
}

