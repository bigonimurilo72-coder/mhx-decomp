// FUN_0881fec4 @ 0881fec4 (size 416)

void FUN_0881fec4(int param_1)

{
  byte bVar1;
  undefined4 *puVar2;
  int iVar3;
  
  bVar1 = *(byte *)(param_1 + 1);
  if (bVar1 == 0) {
    puVar2 = (undefined4 *)FUN_08804e48(&DAT_08a27300);
    FUN_08820878(&DAT_08a27840,*puVar2);
    FUN_08921c68(&DAT_08a32360,0x2d,0,0,0,0xfffd);
    *(undefined1 *)(param_1 + 1) = 1;
  }
  else if (bVar1 < 2) {
    FUN_08820ed0(&DAT_08a27840);
    iVar3 = FUN_08805284(&DAT_08a27300);
    if ((iVar3 != 0) || ((DAT_08a32130 & 0xc008) != 0)) {
      FUN_08921b40(&DAT_08a32360,0x2d,0,0,0,0xfffd);
      FUN_08916a9c(&DAT_089f22e0,1,0x20,0xffffffff);
      FUN_0891740c(&DAT_089f22e0,1,1,0x20);
      FUN_0891740c(&DAT_089f22e0,1,2,0x20);
      FUN_0891740c(&DAT_089f22e0,1,3,0x20);
      *(undefined1 *)(param_1 + 1) = 2;
    }
  }
  else if (bVar1 < 3) {
    iVar3 = FUN_08921ad8(&DAT_08a32360);
    if (iVar3 == 0) {
      FUN_08921d44(&DAT_08a32360);
      FUN_08820bcc(&DAT_08a27840);
      DAT_08a2b3fc = 1;
    }
    else {
      FUN_08820ed0(&DAT_08a27840);
    }
  }
  return;
}

