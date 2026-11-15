// FUN_0891b1d0 @ 0891b1d0 (size 528)

undefined4 FUN_0891b1d0(int *param_1,int param_2,uint param_3,byte param_4,uint param_5)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar3 = param_2 + *(int *)(param_2 + 0x14);
  iVar4 = param_2 + *(int *)(param_2 + 0x18);
  iVar5 = param_2 + *(int *)(param_2 + 0x1c);
  iVar2 = FUN_0891b050(param_2);
  if (iVar2 == 0) {
    return 0x80000006;
  }
  iVar2 = FUN_0891b078(iVar3);
  if (iVar2 == 0) {
    return 0x80000007;
  }
  iVar2 = FUN_0891b0a0(iVar4);
  if (iVar2 == 0) {
    return 0x80000008;
  }
  iVar2 = FUN_0891b0c8(iVar5);
  if (iVar2 != 0) {
    iVar3 = iVar3 + *(int *)(iVar3 + (param_3 & 0xff) * 4 + 0x10);
    iVar2 = iVar3 + (param_5 & 0xff) * 0xe;
    iVar4 = iVar4 + (uint)*(ushort *)(iVar2 + 0x14) * 0xc;
    uVar1 = *(ushort *)(iVar4 + 0x1a);
    if ((*(byte *)(iVar2 + 10) <= param_4) && (param_4 <= *(byte *)(iVar2 + 0xb))) {
      *param_1 = iVar3;
      param_1[1] = iVar2 + 8;
      param_1[2] = iVar4 + 0x10;
      param_1[3] = iVar5 + (uint)uVar1 * 0x10 + 0x10;
      return 0;
    }
    return 0x8000000f;
  }
  return 0x80000009;
}

