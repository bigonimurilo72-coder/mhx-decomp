// FUN_088cd968 @ 088cd968 (size 284)

void FUN_088cd968(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int aiStack_50 [12];
  
  uVar1 = FUN_08922efc(&DAT_08a27878);
  FUN_0898c5f4(aiStack_50,&DAT_089b3948,0x30);
  iVar3 = 3;
  if (*(float *)(DAT_08a27a00 + 0x2c) <= *(float *)(param_1 + 0x2c)) {
    iVar3 = 2;
    iVar2 = FUN_088043bc(0x420c0000,param_1,DAT_08a27a00);
    if ((iVar2 == 0) &&
       (iVar3 = 1, *(float *)(DAT_08a27a00 + 0x2c) < *(float *)(param_1 + 0x2c) - 60.0)) {
      iVar3 = 0;
    }
  }
  if ((int)(uVar1 & 0xf) < aiStack_50[iVar3 * 3]) {
    *(undefined1 *)(param_1 + 0x26) = 1;
  }
  else if ((int)(uVar1 & 0xf) < aiStack_50[iVar3 * 3 + 1]) {
    *(undefined1 *)(param_1 + 0x26) = 2;
  }
  else {
    *(undefined1 *)(param_1 + 0x26) = 0;
  }
  *(undefined1 *)(param_1 + 0x25) = 2;
  return;
}

