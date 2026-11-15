// FUN_0883e5b8 @ 0883e5b8 (size 256)

undefined4 FUN_0883e5b8(int param_1)

{
  short sVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined4 local_190;
  undefined4 local_18c [93];
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  
  if (*(short *)(param_1 + 0x3fa) == 0) {
    local_18 = *(undefined4 *)(param_1 + 0x2c);
    local_14 = *(undefined4 *)(param_1 + 0x30);
    local_10 = *(undefined4 *)(param_1 + 0x34);
    iVar3 = 0;
    iVar2 = 0x2f;
    sVar1 = *(short *)(param_1 + 0x3c0);
    do {
      puVar4 = (undefined4 *)(param_1 + 0x14c + iVar3);
      uVar5 = puVar4[1];
      *(undefined4 *)((int)local_18c + iVar3 + -4) = *puVar4;
      *(undefined4 *)((int)local_18c + iVar3) = uVar5;
      iVar2 = iVar2 + -1;
      iVar3 = iVar3 + 8;
    } while (iVar2 != 0);
    uVar6 = FUN_08992534(local_18c[1]);
    uVar6 = FUN_089928c8((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),DAT_089afba0,DAT_089afba4);
    local_18c[1] = FUN_089931c4((int)uVar6,(int)((ulonglong)uVar6 >> 0x20));
    FUN_0880e044(param_1,&local_190,(int)sVar1,&local_18);
    if ((local_190._2_2_ & 4) != 0) {
      return 1;
    }
  }
  return 0;
}

