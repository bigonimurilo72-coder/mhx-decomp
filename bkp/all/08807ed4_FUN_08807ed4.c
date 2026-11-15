// FUN_08807ed4 @ 08807ed4 (size 124)

int FUN_08807ed4(int param_1,uint param_2)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = param_2 & 0xffff;
  if ((param_2 & 0x8000) == 0) {
    *(undefined1 *)(param_1 + 0xb) = 7;
    uVar1 = *(undefined1 *)(param_1 + 0xb);
  }
  else {
    *(undefined1 *)(param_1 + 0xb) = 8;
    uVar3 = param_2 & 0x7fff;
    uVar1 = *(undefined1 *)(param_1 + 0xb);
  }
  iVar2 = FUN_08924df4(&DAT_08a27820,uVar1,0);
  return iVar2 + (uint)*(ushort *)(iVar2 + uVar3 * 2 + 2);
}

