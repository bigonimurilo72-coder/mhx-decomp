// FUN_0894d4b0 @ 0894d4b0 (size 236)

int FUN_0894d4b0(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  iVar1 = FUN_088052c8(0x140);
  iVar2 = 0;
  if (iVar1 != 0) {
    FUN_088074ac(iVar1);
    *(undefined **)(iVar1 + 0xb0) = &DAT_089ceda8;
    iVar2 = iVar1;
  }
  if (iVar2 != 0) {
    uVar3 = *(undefined4 *)(param_1 + 0x30);
    uVar4 = *(undefined4 *)(param_1 + 0x34);
    *(undefined4 *)(iVar2 + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
    *(undefined4 *)(iVar2 + 0x30) = uVar3;
    *(undefined4 *)(iVar2 + 0x34) = uVar4;
    uVar4 = *(undefined4 *)(param_1 + 0x48);
    uVar3 = *(undefined4 *)(param_1 + 0x4c);
    *(undefined4 *)(iVar2 + 0x44) = *(undefined4 *)(param_1 + 0x44);
    *(undefined4 *)(iVar2 + 0x48) = uVar4;
    *(undefined4 *)(iVar2 + 0x4c) = uVar3;
    if (DAT_08a272ec == 0) {
      FUN_08804544(iVar2,0x1006b);
      DAT_08a272ec = 0x14;
    }
  }
  return iVar2;
}

