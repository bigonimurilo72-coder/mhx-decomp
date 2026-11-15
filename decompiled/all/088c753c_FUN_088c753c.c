// FUN_088c753c @ 088c753c (size 364)

void FUN_088c753c(int param_1)

{
  byte bVar1;
  int iVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  
  iVar2 = FUN_088c745c();
  uVar4 = (uint)(iVar2 == 1);
  if (DAT_08a27852 != '\0') {
    uVar4 = uVar4 + 2;
  }
  uVar5 = 0;
  bVar1 = FUN_08922efc(&DAT_08a27878);
  for (bVar3 = *(byte *)(uVar4 * 6 + 0x89b37dc); bVar3 <= (bVar1 & 0xf);
      bVar3 = bVar3 + *(char *)(uVar4 * 6 + uVar5 + 0x89b37dc)) {
    uVar5 = uVar5 + 1 & 0xff;
  }
  if (uVar5 < 6) {
    if (uVar5 == 1) {
      FUN_088c713c(param_1);
    }
    else if (uVar5 == 2) {
      FUN_088c71ac(param_1);
    }
    else if (uVar5 == 3) {
      FUN_088c720c(param_1);
    }
    else if (uVar5 == 4) {
      if (*(char *)(param_1 + 0x7f) == '\0') {
        FUN_088c7280(param_1);
      }
      else {
        FUN_088c71ac(param_1);
      }
    }
    else if (uVar5 == 5) {
      FUN_088c72f0(param_1);
    }
    else {
      FUN_088c6f70(param_1);
    }
  }
  return;
}

