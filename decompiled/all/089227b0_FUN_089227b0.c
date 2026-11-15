// FUN_089227b0 @ 089227b0 (size 320)

void FUN_089227b0(undefined4 *param_1)

{
  undefined4 uVar1;
  char cVar2;
  byte bVar3;
  undefined4 *puVar4;
  
  param_1[0x68] = param_1;
  puVar4 = param_1;
  do {
    bVar3 = *(byte *)(puVar4 + 1);
    if (bVar3 < 3) {
      if (bVar3 != 0) {
        if (bVar3 < 2) {
          cVar2 = *(char *)((int)puVar4 + 7) + -1;
          *(char *)((int)puVar4 + 7) = cVar2;
          if (cVar2 != '\0') {
            bVar3 = *(byte *)(puVar4 + 1);
            goto LAB_0892288c;
          }
          sceKernelWakeupThread(*puVar4);
          *(undefined1 *)(puVar4 + 1) = 0x7f;
        }
        else {
          uVar1 = sceKernelCreateThread
                            (puVar4 + 5,puVar4[4],*(undefined1 *)((int)puVar4 + 6),puVar4[3],
                             puVar4[2],0);
          *puVar4 = uVar1;
          sceKernelStartThread(uVar1,0,0);
          *(undefined1 *)(puVar4 + 1) = 0x7f;
        }
LAB_08922878:
        sceKernelWaitSema(param_1[0x69],1,0);
      }
      bVar3 = *(byte *)(puVar4 + 1);
    }
    else {
      if (bVar3 == 4) {
        *(undefined1 *)(puVar4 + 1) = 0x7f;
        goto LAB_08922878;
      }
      bVar3 = *(byte *)(puVar4 + 1);
    }
LAB_0892288c:
    if (bVar3 < 3) {
      if (1 < bVar3) {
LAB_089228b8:
        sceKernelTerminateDeleteThread(*puVar4);
      }
    }
    else if (bVar3 == 0x7f) {
      *(undefined1 *)(puVar4 + 1) = 0;
      goto LAB_089228b8;
    }
    puVar4 = puVar4 + 0xd;
    if (param_1 + 0x68 <= puVar4) {
      return;
    }
    param_1[0x68] = puVar4;
  } while( true );
}

