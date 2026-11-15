// FUN_088ea884 @ 088ea884 (size 236)

void FUN_088ea884(int param_1)

{
  byte bVar1;
  int iVar2;
  
  bVar1 = *(byte *)(param_1 + 0x26);
  if (bVar1 < 2) {
    if (bVar1 == 0) {
      iVar2 = FUN_088eaa60(param_1,0xc000);
      if (iVar2 == 0) {
        FUN_088eabf4(param_1);
        *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x02';
      }
      else {
        *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      }
    }
    else {
      iVar2 = FUN_088eab04(param_1);
      if (iVar2 != 0) {
        FUN_088eabf4(param_1);
        *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      }
    }
  }
  else if (bVar1 < 3) {
    *(undefined1 *)(param_1 + 0xe4) = 0xf;
    FUN_0880701c(param_1,0,1,0x10);
    FUN_08804544(param_1,0x300ef);
    *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
  }
  return;
}

