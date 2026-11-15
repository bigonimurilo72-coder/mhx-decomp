// FUN_08882b28 @ 08882b28 (size 96)

void FUN_08882b28(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(param_1 + 0x70);
  if ((iVar1 != 0) && (*(int *)(param_1 + 0x74) == *(int *)(iVar1 + 8))) {
    iVar1 = FUN_08963d88(*(undefined4 *)(iVar1 + 0xc4),2);
    *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(iVar1 + 0x30);
    uVar2 = *(undefined4 *)(iVar1 + 0x34);
    *(undefined4 *)(param_1 + 0x34) = 0;
    *(undefined4 *)(param_1 + 0x30) = uVar2;
  }
  return;
}

