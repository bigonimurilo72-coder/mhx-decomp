// FUN_088f6130 @ 088f6130 (size 148)

void FUN_088f6130(int param_1)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  
  if ((*(byte *)(param_1 + 0x6b) & 2) == 0) {
    uVar1 = *(ushort *)(param_1 + 0x314);
  }
  else {
    iVar2 = *(int *)(param_1 + 0x70);
    if (iVar2 == 0) {
      uVar3 = 0;
      goto LAB_088f61a8;
    }
    if (*(int *)(param_1 + 0x74) != *(int *)(iVar2 + 8)) {
      uVar3 = 0;
      goto LAB_088f61a8;
    }
    uVar1 = *(ushort *)(iVar2 + 0x314);
  }
  uVar3 = 0;
  if (uVar1 < 3) {
    uVar3 = 0xffffffe1;
  }
LAB_088f61a8:
  FUN_08960554(*(undefined4 *)(param_1 + 0xc4),3,
               (int)((uint)*(byte *)(param_1 + 0x7c) * 0x1f0000) >> 0x10,uVar3,0);
  return;
}

