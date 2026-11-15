// FUN_08834d38 @ 08834d38 (size 128)

undefined4 FUN_08834d38(int param_1,uint param_2)

{
  int iVar1;
  
  iVar1 = FUN_088346a8(param_1,param_2 & 0xff,*(undefined1 *)(param_1 + 0xd));
  if ((iVar1 == 1) &&
     (((uint)*(ushort *)(param_1 + (uint)*(byte *)(param_1 + 0xd) * 2) & 1 << (param_2 & 0x1f)) == 0
     )) {
    return 1;
  }
  return 0;
}

