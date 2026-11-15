// FUN_08916054 @ 08916054 (size 124)

void FUN_08916054(int *param_1,int param_2)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  
  param_1[0x1a5] = 0x9b00000;
  bVar1 = *(byte *)((int)param_1 + 0x217);
  param_1[0x1a6] = 0x9b10000;
  param_1[0x1a7] = 0x9b20000;
  iVar3 = 0;
  piVar2 = param_1;
  do {
    iVar3 = iVar3 + 1;
    piVar2[0x8b] = *(int *)(&DAT_089b5748 + (uint)bVar1 * 0x80 + param_2 * 8) + *piVar2;
    piVar2 = piVar2 + 1;
  } while (iVar3 < 0x80);
  param_1[0x1a1] = 0x9b00000;
  param_1[0x1a4] = 0x9b00000;
  param_1[0x1a2] = param_1[0x8b];
  *(char *)((int)param_1 + 0x216) = (char)param_2;
  return;
}

