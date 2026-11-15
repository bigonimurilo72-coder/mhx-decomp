// FUN_089608c8 @ 089608c8 (size 320)

uint * FUN_089608c8(int param_1,int param_2,uint *param_3)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  
  iVar4 = 0;
  uVar1 = 0;
  do {
    iVar2 = (int)*(char *)(iVar4 + param_2 + 0x10);
    if (-1 < iVar2) {
      puVar3 = (uint *)(*(int *)(param_1 + 0x108) + iVar2 * 0x40);
      *param_3 = uVar1 | 0x2a000000;
      param_3[1] = *puVar3 >> 8 | 0x2b000000;
      param_3[2] = puVar3[1] >> 8 | 0x2b000000;
      param_3[3] = puVar3[2] >> 8 | 0x2b000000;
      param_3[4] = puVar3[4] >> 8 | 0x2b000000;
      param_3[5] = puVar3[5] >> 8 | 0x2b000000;
      param_3[6] = puVar3[6] >> 8 | 0x2b000000;
      param_3[7] = puVar3[8] >> 8 | 0x2b000000;
      param_3[8] = puVar3[9] >> 8 | 0x2b000000;
      param_3[9] = puVar3[10] >> 8 | 0x2b000000;
      param_3[10] = puVar3[0xc] >> 8 | 0x2b000000;
      param_3[0xb] = puVar3[0xd] >> 8 | 0x2b000000;
      param_3[0xc] = puVar3[0xe] >> 8 | 0x2b000000;
      param_3 = param_3 + 0xd;
    }
    iVar4 = iVar4 + 1;
    uVar1 = uVar1 + 0xc;
  } while (iVar4 < 8);
  return param_3;
}

