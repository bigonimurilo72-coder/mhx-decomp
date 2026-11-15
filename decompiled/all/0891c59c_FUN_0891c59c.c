// FUN_0891c59c @ 0891c59c (size 140)

undefined4 FUN_0891c59c(ushort *param_1)

{
  ushort uVar1;
  
  uVar1 = *param_1;
  if ((uVar1 & 1) == 0) {
    *param_1 = uVar1 | 1;
    uVar1 = *param_1;
    *(undefined1 *)((int)param_1 + 3) = 0x7f;
  }
  else {
    *(byte *)((int)param_1 + 3) = *(byte *)((int)param_1 + 3) & 0x7f;
  }
  if ((uVar1 & 0x20) == 0) {
    if ((uVar1 & 0x40) != 0) {
      return 0x80000013;
    }
  }
  else if ((uVar1 & 0xe) == 0) {
    return 0x80000012;
  }
  if ((uVar1 & 0x10) != 0) {
    *(byte *)((int)param_1 + 5) = *(byte *)((int)param_1 + 5) & 0x7f;
  }
  return 0;
}

