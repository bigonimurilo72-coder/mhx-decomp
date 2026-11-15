// FUN_0883e3c4 @ 0883e3c4 (size 252)

ushort FUN_0883e3c4(int param_1)

{
  short sVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 local_190;
  float local_18c [93];
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  
  if (*(short *)(param_1 + 0x3fa) == 0) {
    local_18 = *(undefined4 *)(param_1 + 0x2c);
    local_14 = *(undefined4 *)(param_1 + 0x30);
    local_10 = *(undefined4 *)(param_1 + 0x34);
    iVar3 = 0;
    iVar2 = 0x2f;
    sVar1 = *(short *)(param_1 + 0x66);
    do {
      puVar4 = (undefined4 *)(param_1 + 0x14c + iVar3);
      uVar5 = puVar4[1];
      *(undefined4 *)((int)local_18c + iVar3 + -4) = *puVar4;
      *(undefined4 *)((int)local_18c + iVar3) = uVar5;
      iVar2 = iVar2 + -1;
      iVar3 = iVar3 + 8;
    } while (iVar2 != 0);
    local_18c[1] = local_18c[1] + 2.0;
    FUN_0880e044(param_1,&local_190,(int)sVar1,&local_18);
    if ((local_190._2_2_ & 4) != 0) {
      return *(ushort *)(param_1 + 0x66);
    }
    if ((local_190._2_2_ & 8) != 0) {
      return *(ushort *)(param_1 + 0x66) ^ 0x8000;
    }
  }
  return 0;
}

