// FUN_08894360 @ 08894360 (size 756)

void FUN_08894360(int param_1)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  char cVar4;
  
  uVar2 = FUN_088078bc();
  bVar1 = *(byte *)(param_1 + 0x26);
  if (4 < bVar1) goto LAB_08894638;
  if (bVar1 == 1) {
    *(undefined2 *)(param_1 + 0x314) = 0;
    FUN_0881e8ac(&DAT_08a323e0,param_1);
    FUN_0880701c(param_1,0x28,1,0x10);
    *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    goto LAB_08894638;
  }
  if (bVar1 != 2) {
    if (bVar1 == 3) {
      cVar4 = *(char *)(param_1 + 0x27);
      if (DAT_08a3240a == DAT_08a32408) {
        *(char *)(param_1 + 0x27) = cVar4 + '\x01';
        cVar4 = *(char *)(param_1 + 0x27);
      }
      if ((cVar4 != '\0') && (*(char *)(param_1 + 0xdb) != '\0')) {
        FUN_0880701c(param_1,0x2e,1,0x10);
        *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      }
    }
    else if (bVar1 == 4) {
      if (*(char *)(param_1 + 0xdb) != '\0') {
        FUN_0883fe98(DAT_08a27a00);
        FUN_08805cdc(&DAT_08a27880,0x3c);
        *(undefined1 *)(param_1 + 0x25) = 1;
        *(undefined1 *)(param_1 + 0x26) = 0;
        *(undefined1 *)(param_1 + 0x27) = 0;
        *(undefined4 *)(param_1 + 0x10) = 0;
        FUN_08916a9c(&DAT_089f22e0,1,0x10,1);
        *(undefined1 *)(param_1 + 0x31d) = 1;
        if (DAT_08a27852 == '\0') {
          *(undefined2 *)(param_1 + 0x316) = 4;
        }
        else {
          *(undefined2 *)(param_1 + 0x316) = 6;
        }
        *(undefined1 *)(param_1 + 0x31c) = 8;
        *(undefined1 *)(*(int *)(param_1 + 0x78) + 0x6b) = 0;
        *(undefined1 *)(*(int *)(param_1 + 0x78) + 0x25) = 0;
      }
    }
    else {
      iVar3 = FUN_08840798(DAT_08a27a00);
      if (iVar3 != 0) {
        *(undefined1 *)(*(int *)(param_1 + 0x78) + 0x6b) = 1;
        *(undefined1 *)(*(int *)(param_1 + 0x78) + 0x25) = 0;
      }
      if ((DAT_08a27858 & 2) != 0) {
        if (DAT_08a2784c == '\a') {
          FUN_08963e5c(*(undefined4 *)(DAT_089f2a00 + 0x140),0x134,0x8000000);
        }
        else if (DAT_08a2784c == '\r') {
          FUN_08963e5c(*(undefined4 *)(DAT_089f2a00 + 0x140),299,0x8000000);
        }
        if (DAT_08a2784c == '\v') {
          cVar4 = *(char *)(param_1 + 0x26);
        }
        else {
          if ((DAT_08a27858 & 4) == 0) {
            FUN_08815214(&DAT_08a32238,0);
          }
          cVar4 = *(char *)(param_1 + 0x26);
        }
        *(char *)(param_1 + 0x26) = cVar4 + '\x01';
      }
    }
    goto LAB_08894638;
  }
  if ((uVar2 & 1) == 0) {
LAB_088944fc:
    cVar4 = *(char *)(param_1 + 0xdb);
  }
  else {
    uVar2 = FUN_08922efc(&DAT_08a27878);
    if ((uVar2 & 1) == 0) {
      FUN_08804544(param_1,0x30033);
      goto LAB_088944fc;
    }
    FUN_08804544(param_1,0x30032);
    cVar4 = *(char *)(param_1 + 0xdb);
  }
  if (cVar4 != '\0') {
    FUN_0880701c(param_1,0x2d,0,0x10);
    *(undefined2 *)(param_1 + 0x314) = 0x20;
    FUN_0881e8ac(&DAT_08a323e0,param_1);
    *(undefined1 *)(param_1 + 0x27) = 0;
    *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
  }
LAB_08894638:
  FUN_08807100(param_1);
  return;
}

