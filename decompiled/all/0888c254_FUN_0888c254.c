// FUN_0888c254 @ 0888c254 (size 664)

void FUN_0888c254(int param_1)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  
  bVar1 = *(byte *)(param_1 + 0x26);
  if (bVar1 < 5) {
    if (bVar1 == 1) {
      FUN_08804020(param_1);
      FUN_0880e1d0(param_1);
      if ((*(ushort *)(param_1 + 0x14e) & 2) == 0) {
        cVar2 = *(char *)(param_1 + 0xdb);
      }
      else {
        if (*(float *)(param_1 + 0x48) != 0.0) {
          *(undefined4 *)(param_1 + 0x48) = 0;
          FUN_08804544(param_1,0x3001f);
        }
        cVar2 = *(char *)(param_1 + 0xdb);
      }
      if ((cVar2 != '\0') &&
         (((*(undefined1 *)(param_1 + 0x26) = 2, DAT_08a27851 == '\0' || (DAT_08a2784c == '\x04'))
          && ((DAT_08a27858 & 4) == 0)))) {
        FUN_08815214(&DAT_08a32238,0);
      }
    }
    else if (bVar1 == 2) {
      *(undefined1 *)(param_1 + 0x26) = 3;
      uVar3 = FUN_08922efc(&DAT_08a27878);
      FUN_0888aee0(param_1,uVar3 & 3);
      *(undefined2 *)(param_1 + 0x314) = 0x20;
      FUN_0881e8ac(&DAT_08a323e0,param_1);
      uVar3 = FUN_08922efc(&DAT_08a27878);
      if ((uVar3 & 1) == 0) {
        FUN_08804544(param_1,0x30023);
      }
      else {
        FUN_08804544(param_1,0x30022);
      }
    }
    else if (bVar1 == 3) {
      if ((DAT_08a3240a == DAT_08a32408) && (*(short *)(param_1 + 0x314) == 0x20)) {
        *(undefined1 *)(param_1 + 0x26) = 4;
      }
      FUN_0888af24(param_1);
    }
    else if (bVar1 == 4) {
      iVar4 = FUN_0888af80(param_1);
      if (iVar4 != 0) {
        *(undefined1 *)(param_1 + 0x25) = 1;
        *(undefined1 *)(param_1 + 0x26) = 0;
        FUN_0883fe98(DAT_08a27a00);
        FUN_08916a9c(&DAT_089f22e0,1,0x10,1);
        *(undefined1 *)(param_1 + 0x31d) = 1;
        *(undefined4 *)(param_1 + 0x90) = *(undefined4 *)(param_1 + 0x30);
        if (DAT_08a27852 == '\0') {
          *(undefined2 *)(param_1 + 0x316) = 4;
        }
        else {
          *(undefined2 *)(param_1 + 0x316) = 6;
        }
        *(undefined1 *)(param_1 + 0x31c) = 0x10;
      }
    }
    else if ((DAT_08a27858 & 2) != 0) {
      *(undefined1 *)(param_1 + 0x26) = 1;
      FUN_0880701c(param_1,0x41,1,0x10);
      *(undefined2 *)(param_1 + 0x314) = 0;
      *(undefined4 *)(param_1 + 0x48) = 0xc0000000;
      FUN_0881e8ac(&DAT_08a323e0,param_1);
    }
  }
  FUN_08807100(param_1);
  return;
}

