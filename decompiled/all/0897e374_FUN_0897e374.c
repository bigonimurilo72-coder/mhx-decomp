// FUN_0897e374 @ 0897e374 (size 240)

void FUN_0897e374(int param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  
  uVar6 = 0;
  uVar4 = 1 << (param_2 & 0x1f);
  if (*(short *)(param_1 + 0x68) != 0) {
    iVar5 = 0;
    iVar3 = 0;
    do {
      if ((*(byte *)(*(int *)(param_1 + 0x78) + iVar5 + 0x28) & uVar4) == 0) {
        uVar1 = *(ushort *)(param_1 + 0x68);
      }
      else {
        iVar2 = FUN_08962830(*(int *)(param_1 + 0x7c) + iVar3,3);
        if (iVar2 != 0) {
          FUN_08962890(*(int *)(param_1 + 0x7c) + iVar3,3,iVar2);
          iVar2 = *(int *)(param_1 + 0x7c) + iVar3;
          *(uint *)(iVar2 + 4) = *(uint *)(iVar2 + 4) & 0xffff7fff;
        }
        uVar1 = *(ushort *)(param_1 + 0x68);
      }
      uVar6 = uVar6 + 1;
      iVar5 = iVar5 + 0x50;
      iVar3 = iVar3 + 0xf0;
    } while (uVar6 < uVar1);
  }
  *(uint *)(param_1 + 0x1b0) = *(uint *)(param_1 + 0x1b0) & ~uVar4;
  return;
}

