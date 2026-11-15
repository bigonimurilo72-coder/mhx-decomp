// FUN_08916bfc @ 08916bfc (size 328)

void FUN_08916bfc(int param_1,ushort param_2,undefined1 param_3,short param_4,short param_5)

{
  int iVar1;
  ushort *puVar2;
  undefined1 uVar3;
  float fVar4;
  uint uVar5;
  
  puVar2 = (ushort *)(param_1 + 0x6a4);
  if ((*puVar2 & 0xf0) == 0) {
    *puVar2 = param_2;
  }
  else {
    *puVar2 = param_2 | (ushort)(((int)(uint)*puVar2 >> 4) << 4);
  }
  if (*(char *)(param_1 + 0x6b8) == '\0') {
    FUN_089168d0(param_1,(int)param_5);
    *(undefined1 *)(param_1 + 0x6b8) = 1;
    *(undefined1 *)(param_1 + 0x6a6) = param_3;
    *(undefined1 *)(param_1 + 0x6a7) = 0;
    uVar3 = (undefined1)param_4;
    if ((*puVar2 & 1) == 0) {
      iVar1 = (int)param_4 - (int)*(short *)(param_1 + 0x6b6);
      *(undefined1 *)(param_1 + 0x6b4) = uVar3;
      *(undefined1 *)(param_1 + 0x6a8) = uVar3;
      *(float *)(param_1 + 0x6b0) = (float)(int)*(short *)(param_1 + 0x6b6);
    }
    else {
      *(char *)(param_1 + 0x6a8) = (char)param_5;
      iVar1 = (int)param_5 - (int)param_4;
      *(undefined1 *)(param_1 + 0x6b4) = uVar3;
      *(undefined2 *)(param_1 + 0x6b6) = 0;
      *(float *)(param_1 + 0x6b0) = (float)(int)*(char *)(param_1 + 0x6a8);
    }
    uVar5 = (uint)(iVar1 * 1000000) / (uint)(int)*(char *)(param_1 + 0x6a6);
    fVar4 = (float)(int)uVar5;
    if ((int)uVar5 < 0) {
      fVar4 = fVar4 + 4.2949673e+09;
    }
    *(float *)(param_1 + 0x6ac) = fVar4 / 1e+06;
  }
  return;
}

