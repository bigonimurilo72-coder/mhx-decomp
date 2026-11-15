// FUN_08980938 @ 08980938 (size 228)

undefined4 FUN_08980938(undefined4 param_1,undefined1 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = (uint)*(byte *)(param_3 + 0x6a) * 0x10000 + (uint)*(byte *)(param_3 + 0x69) * 0x100 +
          (uint)*(byte *)(param_3 + 0x68);
  iVar1 = FUN_08924c08(&DAT_08a27820,1,iVar3);
  if (iVar1 != 0) {
    iVar3 = (uint)*(byte *)(iVar1 + 0xf) * 0x10000 + (uint)*(byte *)(iVar1 + 0xe) * 0x100 +
            (uint)*(byte *)(iVar1 + 0xd);
  }
  iVar1 = FUN_089806b0(param_1,param_2);
  if (iVar1 == 0) {
    uVar2 = FUN_08980a1c(param_1,iVar3);
    return uVar2;
  }
  iVar1 = FUN_08980ba4(param_1,iVar1,iVar3);
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = *(undefined4 *)(iVar1 + 0xc);
  }
  return uVar2;
}

