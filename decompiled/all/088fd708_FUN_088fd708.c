// FUN_088fd708 @ 088fd708 (size 200)

undefined4 FUN_088fd708(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 local_190;
  float local_18c [93];
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  
  local_18 = *(undefined4 *)(DAT_08a27a00 + 0x2c);
  local_14 = *(undefined4 *)(DAT_08a27a00 + 0x30);
  local_10 = *(undefined4 *)(DAT_08a27a00 + 0x34);
  iVar2 = 0;
  iVar1 = 0x2f;
  do {
    puVar3 = (undefined4 *)(DAT_08a27a00 + 0x14c + iVar2);
    uVar4 = puVar3[1];
    *(undefined4 *)((int)local_18c + iVar2 + -4) = *puVar3;
    *(undefined4 *)((int)local_18c + iVar2) = uVar4;
    iVar1 = iVar1 + -1;
    iVar2 = iVar2 + 8;
  } while (iVar1 != 0);
  local_18c[1] = local_18c[1] + 2.0;
  FUN_0880de78(param_1,&local_190,(int)*(short *)(DAT_08a27a00 + 0x66),&local_18);
  uVar4 = 0;
  if (((local_190._2_2_ & 4) != 0) || ((local_190._2_2_ & 8) != 0)) {
    uVar4 = 1;
  }
  return uVar4;
}

