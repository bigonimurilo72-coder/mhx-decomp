// FUN_08916a9c @ 08916a9c (size 352)

void FUN_08916a9c(int param_1,ushort param_2,undefined1 param_3,char param_4)

{
  char cVar1;
  bool bVar2;
  ushort *puVar3;
  short sVar4;
  float fVar5;
  uint uVar6;
  
  puVar3 = (ushort *)(param_1 + 0x6a4);
  bVar2 = false;
  if (((param_2 & 1) != 0) && (*(char *)(param_1 + 0x6b8) != '\0')) {
    bVar2 = true;
  }
  if ((*puVar3 & 0xf0) == 0) {
    *puVar3 = param_2;
  }
  else {
    *puVar3 = param_2 | (ushort)(((int)(uint)*puVar3 >> 4) << 4);
  }
  if (bVar2) goto LAB_08916be4;
  *(undefined1 *)(param_1 + 0x21b) = 0;
  *(undefined1 *)(param_1 + 0x6b8) = 1;
  *(undefined1 *)(param_1 + 0x6a6) = param_3;
  *(undefined1 *)(param_1 + 0x6a7) = 0;
  *(undefined1 *)(param_1 + 0x6b4) = 0;
  if ((param_2 & 1) != 0) {
    if (DAT_08a2b3fc == 0) {
      if (*(char *)(param_1 + 0x710) != '\x01') {
        *(char *)(param_1 + 0x6a8) = (char)*(undefined2 *)(param_1 + 0x204);
        *(float *)(param_1 + 0x6b0) = (float)(int)*(char *)(param_1 + 0x6a8);
        goto LAB_08916b88;
      }
      sVar4 = *(short *)(param_1 + 0x6b6);
    }
    else {
      sVar4 = *(short *)(param_1 + 0x6b6);
    }
    if (sVar4 == 0) {
      *(char *)(param_1 + 0x6a8) = (char)*(undefined2 *)(param_1 + 0x204);
      cVar1 = *(char *)(param_1 + 0x6a8);
    }
    else {
      *(char *)(param_1 + 0x6a8) = (char)sVar4;
      cVar1 = *(char *)(param_1 + 0x6a8);
    }
    *(float *)(param_1 + 0x6b0) = (float)(int)cVar1;
  }
LAB_08916b88:
  uVar6 = (uint)(*(char *)(param_1 + 0x6a8) * 1000000) / (uint)(int)*(char *)(param_1 + 0x6a6);
  *(undefined2 *)(param_1 + 0x6b6) = 0;
  fVar5 = (float)(int)uVar6;
  if ((int)uVar6 < 0) {
    fVar5 = fVar5 + 4.2949673e+09;
  }
  *(float *)(param_1 + 0x6ac) = fVar5;
  *(float *)(param_1 + 0x6ac) = fVar5 / 1e+06;
LAB_08916be4:
  if (-1 < param_4) {
    *(undefined1 *)(param_1 + 0x6a9) = 1;
    *(char *)(param_1 + 0x6aa) = param_4;
  }
  return;
}

