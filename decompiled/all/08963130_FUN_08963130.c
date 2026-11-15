// FUN_08963130 @ 08963130 (size 92)

void FUN_08963130(int param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  
  iVar3 = *(int *)(param_1 + 0x7c);
  uVar1 = (uint)*(ushort *)(param_1 + 0x68);
  iVar2 = *(int *)(param_1 + 0x78) + 0x10;
  do {
    *(int **)(iVar3 + 0x14) = param_2;
    iVar6 = *(int *)(iVar2 + 0x20);
    uVar5 = (uint)*(byte *)(iVar2 + 0x24);
    do {
      iVar4 = 0;
      do {
        *param_2 = iVar6;
        iVar4 = iVar4 + 1;
        param_2 = param_2 + 1;
      } while (iVar4 < 2);
      uVar5 = uVar5 - 1;
      iVar6 = iVar6 + 0x1c;
    } while (0 < (int)uVar5);
    iVar3 = iVar3 + 0xf0;
    uVar1 = uVar1 - 1;
    iVar2 = iVar2 + 0x50;
  } while (0 < (int)uVar1);
  return;
}

