// FUN_0885d05c @ 0885d05c (size 324)

void FUN_0885d05c(int param_1)

{
  ushort uVar1;
  uint uVar2;
  
  if (*(int *)(param_1 + 0x78) == 0) {
    uVar2 = FUN_08922efc(&DAT_08a27878);
    *(uint *)(param_1 + 0x78) = uVar2 % 3 + 1;
    if (*(char *)(param_1 + 0x27) == '\x02') {
      *(undefined1 *)(param_1 + 0x27) = 3;
    }
    else {
      *(undefined1 *)(param_1 + 0x27) = 2;
    }
    uVar1 = *(ushort *)(param_1 + 0x66);
    uVar2 = FUN_0885cfd0(param_1);
    if (uVar1 == uVar2) {
      uVar2 = FUN_08922efc(&DAT_08a27878);
      if ((uVar2 & 3) == 0) {
        FUN_0880701c(param_1,0,1,0);
        *(undefined1 *)(param_1 + 0x25) = 0;
      }
      else {
        FUN_0880701c(param_1,1,1,0);
        *(undefined1 *)(param_1 + 0x25) = 1;
      }
    }
    else {
      FUN_0880701c(param_1,0xc,1,0);
      *(undefined1 *)(param_1 + 0x25) = 4;
    }
  }
  else {
    *(char *)(param_1 + 0x25) = *(char *)(param_1 + 0x27);
    *(int *)(param_1 + 0x78) = *(int *)(param_1 + 0x78) + -1;
    if (*(char *)(param_1 + 0x27) == '\x02') {
      FUN_0880701c(param_1,0xc,1,0);
    }
    else {
      FUN_0880701c(param_1,6,1,0);
    }
  }
  *(undefined1 *)(param_1 + 0x26) = 0;
  return;
}

