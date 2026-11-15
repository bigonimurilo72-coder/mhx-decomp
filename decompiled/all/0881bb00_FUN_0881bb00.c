// FUN_0881bb00 @ 0881bb00 (size 432)

void FUN_0881bb00(int param_1)

{
  byte bVar1;
  int iVar2;
  
  bVar1 = *(byte *)(param_1 + 2);
  do {
    if (bVar1 < 5) {
      if (bVar1 == 1) {
        iVar2 = FUN_0881ce94(param_1);
        if (iVar2 == 0) {
          return;
        }
        if (iVar2 < 0) {
          FUN_08921c68(&DAT_08a32360,0x10,0,0,0,0xfffd);
          *(char *)(param_1 + 2) = *(char *)(param_1 + 2) + '\x01';
        }
      }
      else if (bVar1 == 2) {
        iVar2 = FUN_08921ad8(&DAT_08a32360);
        if (iVar2 == 0) {
          *(char *)(param_1 + 2) = *(char *)(param_1 + 2) + '\x01';
        }
      }
      else if (bVar1 == 3) {
        iVar2 = FUN_0881ce94(param_1);
        if (iVar2 == 0) {
          FUN_08921b40(&DAT_08a32360,0x10,0,0,0,0xfffd);
          *(char *)(param_1 + 2) = *(char *)(param_1 + 2) + '\x01';
        }
        FUN_0881e088(param_1);
      }
      else if (bVar1 == 4) {
        iVar2 = FUN_08921ad8(&DAT_08a32360);
        if (iVar2 == 0) {
          return;
        }
        FUN_0881e088(&DAT_08a32378);
      }
      else {
        if (*(char *)(param_1 + 4) == '\0') {
          return;
        }
        iVar2 = FUN_0881dba0(param_1);
        if (iVar2 == 0) {
          return;
        }
        FUN_0881da7c(param_1);
        FUN_0881bcec(param_1,1);
        *(char *)(param_1 + 2) = *(char *)(param_1 + 2) + '\x01';
      }
    }
    FUN_089226a4(&DAT_08a324a8,1);
    bVar1 = *(byte *)(param_1 + 2);
  } while( true );
}

