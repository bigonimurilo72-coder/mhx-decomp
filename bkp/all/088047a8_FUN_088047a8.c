// FUN_088047a8 @ 088047a8 (size 384)

void FUN_088047a8(undefined4 *param_1)

{
  byte bVar1;
  bool bVar2;
  byte *pbVar3;
  
  pbVar3 = (byte *)*param_1;
  bVar1 = *pbVar3;
  bVar2 = bVar1 < 0xf0;
  do {
    while( true ) {
      while( true ) {
        while( true ) {
          while( true ) {
            while( true ) {
              while( true ) {
                if (bVar2) {
                  return;
                }
                if (0xf6 < bVar1) break;
                FUN_08804a5c(param_1);
                pbVar3 = (byte *)*param_1;
                bVar1 = *pbVar3;
                bVar2 = bVar1 < 0xf0;
              }
              if (bVar1 != 0xf7) break;
              *param_1 = pbVar3 + 1;
              FUN_08804928(param_1);
              pbVar3 = (byte *)*param_1;
              bVar1 = *pbVar3;
              bVar2 = bVar1 < 0xf0;
            }
            if (bVar1 != 0xf8) break;
            pbVar3 = pbVar3 + 1;
            *(char *)(param_1 + 1) = *(char *)(param_1 + 1) + -1;
            *param_1 = pbVar3;
            bVar1 = *pbVar3;
            bVar2 = bVar1 < 0xf0;
          }
          if (bVar1 != 0xfa) break;
          pbVar3 = pbVar3 + 1;
          *(char *)(param_1 + 1) = *(char *)(param_1 + 1) + '\x01';
          *param_1 = pbVar3;
          bVar1 = *pbVar3;
          bVar2 = bVar1 < 0xf0;
        }
        if (bVar1 != 0xf9) break;
        *(char *)(param_1 + 1) = *(char *)(param_1 + 1) + -1;
        *param_1 = pbVar3 + 1;
        FUN_08804928(param_1);
        pbVar3 = (byte *)*param_1;
        bVar1 = *pbVar3;
        bVar2 = bVar1 < 0xf0;
      }
      if (bVar1 != 0xfb) break;
      pbVar3 = pbVar3 + 1;
      *(char *)(param_1 + 1) = *(char *)(param_1 + 1) + -1;
      *param_1 = pbVar3;
      bVar1 = *pbVar3;
      bVar2 = bVar1 < 0xf0;
    }
  } while (bVar1 != 0xff);
  return;
}

