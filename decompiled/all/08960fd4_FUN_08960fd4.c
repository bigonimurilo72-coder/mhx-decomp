// FUN_08960fd4 @ 08960fd4 (size 388)

void FUN_08960fd4(int param_1,uint *param_2,int param_3,undefined4 param_4)

{
  char cVar1;
  char cVar2;
  char cVar3;
  byte bVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  
  iVar6 = *(int *)(param_1 + 0x8c);
  iVar9 = param_3 * 0x20;
  uVar8 = *(uint *)(iVar6 + iVar9);
  uVar7 = (uint)*(byte *)(iVar6 + iVar9 + 10);
  bVar4 = *(byte *)(iVar6 + iVar9 + 0xb);
  cVar1 = *(char *)(iVar6 + iVar9 + 9);
  cVar2 = *(char *)(iVar6 + iVar9 + 8);
  uVar5 = FUN_089804b8(iVar6,param_3,param_4);
  cVar3 = *(char *)(*(int *)(param_1 + 0x8c) + iVar9 + 0x14);
  *param_2 = (int)cVar2 | 0xc3000000;
  param_2[1] = cVar1 != '\0' | 0xc2000000;
  if (uVar5 == 0) {
    param_2[2] = 0;
    param_2[3] = 0;
    param_2[4] = 0;
    param_2[5] = 0;
  }
  else {
    param_2[2] = (uVar5 & 0xff000000) >> 8 | 0xb1000000;
    param_2[3] = uVar5 & 0xffffff | 0xb0000000;
    param_2[4] = (int)cVar3 | 0xc500ff00;
    param_2[5] = 0xc4000020;
  }
  param_2[8] = 0x4a000000;
  param_2[9] = 0x4b000000;
  param_2[6] = uVar8 & 0xffffff | 0xa0000000;
  param_2[7] = (uVar8 & 0xff000000) >> 8 | 0xa8000000 | 1 << (uVar7 & 0x1f);
  param_2[10] = (uint)bVar4 << 8 | 0xb8000000 | uVar7;
  param_2[0xb] = 0xcb000000;
  return;
}

