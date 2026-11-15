// FUN_088f2530 @ 088f2530 (size 304)

void FUN_088f2530(int param_1)

{
  char cVar1;
  int iVar2;
  short *psVar3;
  int iVar4;
  code *pcVar5;
  float fVar6;
  
  iVar2 = FUN_088f2710();
  cVar1 = *(char *)(param_1 + 0x25);
  if (iVar2 != 0) {
    *(undefined1 *)(param_1 + 0x24) = 2;
  }
  if (((cVar1 == '\x01') || (cVar1 == '\x02')) || (cVar1 == '\x03')) {
    fVar6 = *(float *)(param_1 + 0x14);
    if (fVar6 < 2.1474836e+09) {
      iVar2 = (int)fVar6;
    }
    else {
      iVar2 = (int)(fVar6 - 2.1474836e+09) + -0x80000000;
    }
    *(float *)(param_1 + 0x14) = fVar6 - DAT_089ef680;
    if (iVar2 == 0) {
      FUN_08804544(param_1,0x300e4);
      iVar2 = 8;
      if (*(char *)(param_1 + 0x6b) == '\x01') {
        iVar2 = 4;
      }
      *(float *)(param_1 + 0x14) = (float)iVar2;
    }
  }
  FUN_08807100(param_1);
  iVar2 = (uint)*(byte *)(param_1 + 0x25) * 8;
  iVar4 = param_1 + *(short *)(&DAT_089b4d58 + iVar2);
  pcVar5 = (code *)(&PTR_FUN_089b4d5c)[(uint)*(byte *)(param_1 + 0x25) * 2];
  if (*(short *)(&DAT_089b4d5a + iVar2) != 0) {
    psVar3 = (short *)(*(int *)(pcVar5 + iVar4) + *(short *)(&DAT_089b4d5a + iVar2) * 8);
    pcVar5 = *(code **)(psVar3 + 2);
    iVar4 = iVar4 + *psVar3;
  }
  (*pcVar5)(iVar4);
  return;
}

