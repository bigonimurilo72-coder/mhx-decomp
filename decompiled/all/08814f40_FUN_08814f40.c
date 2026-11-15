// FUN_08814f40 @ 08814f40 (size 128)

void FUN_08814f40(int param_1,short param_2)

{
  int iVar1;
  
  if (DAT_08a2784e != param_2) {
    *(undefined1 *)(param_1 + 0xd0) = 1;
    iVar1 = FUN_088407d8(DAT_08a27a00);
    if (iVar1 == 0) {
      FUN_08818830();
    }
    FUN_088187e8(&DAT_089f2a00);
    DAT_08a2784e = param_2;
    *(undefined1 *)(param_1 + 0xd2) = 0;
  }
  return;
}

