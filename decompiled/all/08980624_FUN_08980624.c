// FUN_08980624 @ 08980624 (size 140)

void FUN_08980624(undefined4 param_1,undefined1 param_2)

{
  int iVar1;
  int iVar2;
  short sVar3;
  
  iVar1 = FUN_089806b0(param_1,param_2);
  if (iVar1 != 0) {
    iVar2 = *(int *)(iVar1 + 0x14);
    *(undefined4 *)(iVar1 + 0x14) = 0;
    if (iVar2 != 0) {
      sVar3 = *(short *)(iVar2 + 6);
      while( true ) {
        iVar1 = *(int *)(iVar2 + 0xc);
        *(undefined2 *)(iVar2 + 4) = 0;
        do {
          *(undefined1 *)(iVar1 + 0x16) = 0;
          sVar3 = sVar3 + -1;
          iVar1 = iVar1 + 0x20;
        } while (sVar3 != 0);
        iVar2 = *(int *)(iVar2 + 0x10);
        if (iVar2 == 0) break;
        sVar3 = *(short *)(iVar2 + 6);
      }
    }
  }
  FUN_08980588(param_1,param_2);
  return;
}

