// FUN_08954794 @ 08954794 (size 372)

void FUN_08954794(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  short *psVar4;
  uint uVar5;
  code *pcVar6;
  float fVar7;
  
  if ((*(float *)(DAT_08a27a00 + 0x2c) <= 490.0) || (900.0 <= *(float *)(DAT_08a27a00 + 0x2c))) {
    *(undefined1 *)(param_1 + 0x24) = 3;
  }
  iVar2 = FUN_088043bc(0x41f00000,param_1,DAT_08a27a00);
  if (iVar2 == 0) {
    cVar1 = *(char *)(param_1 + 0x71);
  }
  else {
    iVar2 = (uint)*(byte *)(param_1 + 0x25) * 8;
    if (*(char *)(param_1 + 0x70) == '\0') {
      *(undefined4 *)(param_1 + 0x10) = 0x43340000;
    }
    iVar3 = param_1 + *(short *)(&DAT_089c86b0 + iVar2);
    pcVar6 = (code *)(&PTR_LAB_089c86b4)[(uint)*(byte *)(param_1 + 0x25) * 2];
    if (*(short *)(&DAT_089c86b2 + iVar2) != 0) {
      psVar4 = (short *)(*(int *)(pcVar6 + iVar3) + *(short *)(&DAT_089c86b2 + iVar2) * 8);
      iVar3 = iVar3 + *psVar4;
      pcVar6 = *(code **)(psVar4 + 2);
    }
    (*pcVar6)(iVar3);
    cVar1 = *(char *)(param_1 + 0x71);
  }
  fVar7 = *(float *)(param_1 + 0x14);
  if (cVar1 == '\x01') {
    if (fVar7 < 2.1474836e+09) {
      uVar5 = (uint)fVar7;
    }
    else {
      uVar5 = (int)(fVar7 - 2.1474836e+09) + 0x80000000;
    }
    if (uVar5 % 3 == 0) {
      FUN_08804544(param_1,0x10045);
      fVar7 = 0.0;
      *(undefined4 *)(param_1 + 0x14) = 0;
    }
  }
  *(float *)(param_1 + 0x14) = fVar7 + DAT_089ef680;
  return;
}

