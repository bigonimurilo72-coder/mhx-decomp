// FUN_08958688 @ 08958688 (size 424)

void FUN_08958688(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  FUN_08963e5c(*(undefined4 *)(DAT_089f2a00 + 0x140),DAT_089c88ec,0x8000000);
  FUN_08963ea4(*(undefined4 *)(DAT_089f2a00 + 0x140),DAT_089c88ee,0x8000000);
  uVar5 = 0;
  do {
    iVar3 = FUN_0880abc0(0x380);
    iVar4 = 0;
    if (iVar3 != 0) {
      FUN_0880ad38(iVar3);
      *(undefined **)(iVar3 + 0xb0) = &DAT_089ce5a0;
      iVar4 = iVar3;
    }
    if (iVar4 != 0) {
      *(undefined1 *)(iVar4 + 0x68) = 3;
      *(undefined1 *)(iVar4 + 0x69) = 0xb;
      *(char *)(iVar4 + 0x6b) = (char)uVar5 + '\x06';
      *(char *)(iVar4 + 0x6a) = (char)(uVar5 % 3) + '\x02';
      uVar2 = DAT_089c88f8;
      uVar1 = DAT_089c88f4;
      *(undefined4 *)(iVar4 + 0x2c) = DAT_089c88f0;
      *(undefined4 *)(iVar4 + 0x30) = uVar1;
      *(undefined4 *)(iVar4 + 0x34) = uVar2;
    }
    uVar5 = uVar5 + 1;
  } while (uVar5 < 6);
  uVar5 = FUN_08922efc(&DAT_08a27878);
  iVar4 = (uVar5 & 3) * 3;
  FUN_0894dd34((&DAT_089c88e0)[iVar4],&DAT_089c88f0,0);
  FUN_0894dd34((&DAT_089c88e1)[iVar4],&DAT_089c88f0,0);
  FUN_0894dd34((&DAT_089c88e2)[iVar4],&DAT_089c88f0,0);
  FUN_0880462c(param_1,0x10070,&DAT_089c88f0);
  *(undefined1 *)(param_1 + 0x24) = 1;
  *(undefined1 *)(param_1 + 0x25) = 0;
  return;
}

