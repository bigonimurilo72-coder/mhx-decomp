// FUN_08912698 @ 08912698 (size 136)

int FUN_08912698(undefined4 param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  
  iVar1 = FUN_08918198(&DAT_08a32ed8,*param_3,param_1,param_2 << 0xb,0xffffffff);
  if ((-1 < iVar1) && (iVar1 % 0x800 == 0)) {
    return iVar1 / 0x800;
  }
  return -1;
}

