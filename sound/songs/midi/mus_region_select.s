	.include "MPlayDef.s"

	.equ	mus_region_select_grp, voicegroup_dummy
	.equ	mus_region_select_pri, 0
	.equ	mus_region_select_rev, reverb_set+50
	.equ	mus_region_select_mvl, 80
	.equ	mus_region_select_key, 0
	.equ	mus_region_select_tbs, 1
	.equ	mus_region_select_exg, 1
	.equ	mus_region_select_cmp, 1

	.section .rodata
	.global	mus_region_select
	.align	2

@**************** Track 1 (Midi-Chn.1) ****************@

mus_region_select_1:
	.byte		VOL   , 127*mus_region_select_mvl/mxv
	.byte	KEYSH , mus_region_select_key+0
@ 000   ----------------------------------------
@ 001   ----------------------------------------
	.byte	TEMPO , 120*mus_region_select_tbs/2
	.byte		VOICE , 4
	.byte	W02
	.byte		N14   , Bn2 , v076
	.byte	W06
	.byte		N10   , Gn2 , v052
	.byte	W09
	.byte		N92   , Bn2 , v076, gtp3
	.byte	W02
	.byte	W05
	.byte		N23   , Gs3 , v064
	.byte	W08
	.byte		N13   , En3 , v076
	.byte	W14
	.byte	W01
	.byte	W01
	.byte		N17   , Gs3 , v084
	.byte	W16
	.byte		N13   , En4 , v068
	.byte	W01
	.byte		TIE   , Gs2 , v076
	.byte		N16   , En3 , v068
	.byte		N15   , Gs3 , v060
	.byte	W13
	.byte	W02
	.byte	W01
	.byte		N40   , En3 , v072
	.byte	W08
	.byte		N60   , Gs3 , v064
	.byte	W07
@ 002   ----------------------------------------
	.byte	W09
	.byte		N06   , Bn3 , v068
	.byte	W07
	.byte		N32   , Bn2 , v080, gtp2
	.byte		N30   , Bn3 , v068, gtp1
	.byte	W10
	.byte	W08
	.byte		        En3 , v064
	.byte	W14
	.byte	W02
	.byte		N44   , Bn2 , v080, gtp2
	.byte	W04
	.byte	W03
	.byte		N05   , Bn3 , v072
	.byte	W05
	.byte	W03
	.byte		N24   , En3 , v072, gtp1
	.byte	W05
	.byte		        Bn3 , v072, gtp1
	.byte	W11
	.byte		N13   , Gs3 , v076
	.byte	W10
	.byte	W03
	.byte	W02
	.byte		EOT   , Gs2 
@ 003   ----------------------------------------
	.byte		N66   , Gs2 , v080
	.byte		N15   , Bn2 , v076
	.byte		N64   , Bn3 , v068
	.byte	W16
	.byte		N56   , Bn2 , v076, gtp1
	.byte	W17
	.byte		N11   , En3 , v068
	.byte	W11
	.byte	W05
	.byte		        Gs3 , v056
	.byte	W12
	.byte	W04
	.byte		N60   , Cs5 , v068, gtp3
	.byte	W02
	.byte	W01
	.byte		N11   , An2 
	.byte	W06
	.byte	W06
	.byte	W02
	.byte		N14   , Cs3 , v076
	.byte		N44   , Cs4 , v080, gtp3
	.byte	W04
	.byte		N24   , An2 , v076
	.byte	W08
	.byte		N05   , An3 , v064
	.byte	W02
@ 004   ----------------------------------------
	.byte	W01
	.byte		N10   , Cs3 , v080
	.byte		N44   , En3 , v072, gtp3
	.byte	W02
	.byte	W01
	.byte		N12   , An3 , v068
	.byte	W08
	.byte	W03
	.byte		N18   , An2 , v084
	.byte	W01
	.byte		N13   , An3 , v092
	.byte	W07
	.byte		N09   , Cs3 , v056
	.byte	W06
	.byte		N32   , An3 , v072, gtp3
	.byte	W03
	.byte	W01
	.byte		N48   , Cs3 
	.byte		N44   , Cs4 , v088, gtp3
	.byte	W01
	.byte		N30   , An2 , v080
	.byte		N36   , Cs5 , v056, gtp1
	.byte	W14
	.byte		N44   , En3 , v076, gtp2
	.byte	W16
	.byte		N32   , An2 
	.byte		N24   , An3 , v088
	.byte	W08
	.byte		N07   , Cs5 , v060
	.byte	W07
	.byte	W02
	.byte		N08   , Cs3 , v068
	.byte		N08   , Cs4 , v104
	.byte	W07
	.byte		N22   , An3 , v072
	.byte	W02
	.byte		N24   , Cs4 , v076, gtp1
	.byte		N54   , Cs5 , v064
	.byte	W05
	.byte	W01
@ 005   ----------------------------------------
	.byte	W01
	.byte		N36   , An2 , v064, gtp3
	.byte	W14
	.byte	W04
	.byte		N24   , Cs3 , v068, gtp3
	.byte		N40   , Cs4 , v072
	.byte	W05
	.byte		N14   , An3 , v060
	.byte	W09
	.byte		N18   , Fs3 , v080
	.byte	W06
	.byte	W01
	.byte	W06
	.byte		N13   , Cs3 , v064
	.byte	W02
	.byte		N64   , An3 , v068
	.byte	W04
	.byte	W07
	.byte		N14   , Cs3 , v060
	.byte		N06   , Cs4 , v076
	.byte	W06
	.byte		N24   , Cs4 , v064, gtp3
	.byte	W02
	.byte		N78   , An2 , v076, gtp1
	.byte	W07
	.byte	W08
	.byte		N40   , Cs3 , v064
	.byte	W05
	.byte		N09   , En4 , v060
	.byte	W05
	.byte	W04
@ 006   ----------------------------------------
	.byte	W02
	.byte		N36   , Fs4 
	.byte	W04
	.byte		N05   , En4 , v056
	.byte	W05
	.byte	W06
	.byte		N18   , An3 , v080
	.byte	W09
	.byte	W09
	.byte		N60   , Dn4 , v064, gtp1
	.byte	W01
	.byte		N48   , Dn5 
	.byte	W02
	.byte		TIE   , Bn2 
	.byte	W01
	.byte	W08
	.byte		N48   , Dn3 , v072, gtp2
	.byte	W03
	.byte	W15
	.byte		N11   , Fs3 , v068
	.byte	W12
	.byte	W04
	.byte		N30   , Bn3 
	.byte	W04
	.byte	W11
@ 007   ----------------------------------------
	.byte	W01
	.byte		N78   , Dn3 , v080, gtp1
	.byte		N44   , Dn4 , v076, gtp3
	.byte	W11
	.byte		N05   , Fs3 , v060
	.byte	W04
	.byte	W01
	.byte		N28   , Fs3 , v064, gtp1
	.byte	W01
	.byte		N10   , Bn4 
	.byte	W07
	.byte		N06   , Bn3 , v060
	.byte	W04
	.byte	W03
	.byte		N44   , Bn3 , v064, gtp3
	.byte	W15
	.byte	W02
	.byte		N19   , Dn4 , v084
	.byte	W09
	.byte		N24   , Fs3 , v060, gtp2
	.byte	W05
	.byte		EOT   , Bn2 
	.byte	W01
	.byte		N30   , Bn2 , v084
	.byte	W05
	.byte		N09   , Dn4 , v076
	.byte	W09
	.byte	W02
	.byte		N48   , Dn3 , v084, gtp2
	.byte	W04
	.byte	W02
	.byte		N24   , Bn3 , v068, gtp1
	.byte	W04
	.byte		N05   , Fs3 , v064
	.byte	W04
	.byte		N17   , Bn2 , v076
	.byte	W02
@ 008   ----------------------------------------
	.byte	W01
	.byte		N32   , Fs3 , v076, gtp1
	.byte	W15
	.byte		N30   , Bn2 , v072
	.byte		N28   , Bn3 , v076
	.byte	W16
	.byte		N72   , An2 , v064, gtp3
	.byte	W03
	.byte	W07
	.byte		N05   , Dn3 , v056
	.byte	W03
	.byte	W02
	.byte	W01
	.byte		N44   , Dn3 , v072, gtp2
	.byte	W17
	.byte		N16   , Fs3 , v080
	.byte	W16
	.byte		N12   , Fs3 , v064
	.byte		N09   , Bn3 , v068
	.byte	W09
	.byte	W04
	.byte	W02
@ 009   ----------------------------------------
	.byte		N16   , Gn2 , v072
	.byte	W02
	.byte		N66   , Bn4 , v080
	.byte	W10
	.byte	W02
	.byte		N18   , Gn3 , v060
	.byte	W02
	.byte		TIE   , Gn2 , v072
	.byte		N48   , Dn3 , v068, gtp1
	.byte		N08   , Bn3 , v056
	.byte	W01
	.byte		N24   , Gn4 
	.byte	W08
	.byte	W08
	.byte		N12   , Bn2 , v064
	.byte	W01
	.byte		N24   , Gn3 , v076, gtp2
	.byte	W07
	.byte		N07   , Bn3 , v044
	.byte	W04
	.byte	W03
	.byte		N15   , Bn3 , v080
	.byte	W03
	.byte		N13   , Bn2 , v064
	.byte	W09
	.byte		N64   , Gn4 , v060
	.byte	W01
	.byte		N32   , Gn3 , v064, gtp3
	.byte	W03
	.byte	W01
	.byte		N44   , Bn2 , v072, gtp2
	.byte		N14   , Dn3 , v064
	.byte		N08   , Dn4 
	.byte	W04
	.byte	W04
	.byte	W05
	.byte		TIE   , Dn5 , v068
	.byte	W02
	.byte		N15   , Dn3 , v088
	.byte	W15
	.byte		N48   , Dn3 , v076, gtp1
	.byte	W01
@ 010   ----------------------------------------
	.byte		N64   , Gn3 , v064
	.byte	W16
	.byte		N54   , Bn2 , v068
	.byte	W02
	.byte		N07   , Dn4 , v060
	.byte	W07
	.byte	W03
	.byte	W04
	.byte		EOT   , Gn2 
	.byte		TIE   , Gn2 , v080
	.byte	W06
	.byte		N06   , Gn4 , v064
	.byte	W07
	.byte	W04
	.byte		N48   , Dn3 , v080
	.byte	W03
	.byte		N05   , Dn4 , v056
	.byte	W05
	.byte	W08
	.byte		N64   , Gn3 , v072, gtp1
	.byte	W05
	.byte	W11
	.byte		N06   , Bn3 , v068
	.byte		N15   , Dn4 , v060
	.byte	W01
	.byte		N10   , Gn4 , v056
	.byte	W06
	.byte	W01
	.byte		N06   , Bn2 , v060
	.byte	W03
	.byte	W04
@ 011   ----------------------------------------
	.byte		N48   , Bn2 , v076, gtp1
	.byte	W01
	.byte		N16   , Dn3 , v068
	.byte		N60   , Dn4 , v064, gtp1
	.byte	W13
	.byte		EOT   , Dn5 
	.byte	W01
	.byte	W02
	.byte		N24   , Dn3 , v088, gtp1
	.byte	W01
	.byte		N12   , An5 , v060
	.byte	W04
	.byte		N06   , Dn5 
	.byte	W06
	.byte	W01
	.byte		N32   , Dn5 , v064, gtp1
	.byte	W02
	.byte	W03
	.byte		N36   , Gn3 , v068, gtp3
	.byte	W08
	.byte		N22   , Dn3 , v080
	.byte	W06
	.byte		N12   , Bn3 , v068
	.byte	W01
	.byte	W10
	.byte		N08   , Bn2 , v048
	.byte	W01
	.byte		EOT   , Gn2 
	.byte	W01
	.byte	W01
	.byte	W02
	.byte	W03
	.byte		N07   , En4 , v052
	.byte	W01
	.byte		N12   , Bn2 , v064
	.byte	W06
	.byte	W01
	.byte		N15   , En4 
	.byte	W06
	.byte		N92   , Bn2 , v068, gtp3
	.byte	W01
	.byte		N44   , En5 , v068, gtp1
	.byte	W08
	.byte	W06
@ 012   ----------------------------------------
	.byte		N32   , En3 , v064
	.byte	W07
	.byte		N08   , Gs3 , v060
	.byte	W03
	.byte		N21   , En4 , v064
	.byte	W06
	.byte		N13   , Gs3 , v076
	.byte	W14
	.byte	W02
	.byte	W01
	.byte		N30   , Gs2 , v088, gtp1
	.byte		N18   , En3 , v064
	.byte		N92   , En4 , v068, gtp1
	.byte	W07
	.byte		TIE   , En5 , v072
	.byte	W11
	.byte		N78   , En3 , v072, gtp1
	.byte	W13
	.byte		N96   , Gs2 
	.byte	W07
	.byte		N11   , Gs3 , v060
	.byte	W09
	.byte		N30   , Bn2 , v072
	.byte	W01
	.byte		N12   , Bn3 , v060
	.byte	W01
	.byte	W11
	.byte	W03
@ 013   ----------------------------------------
	.byte	W15
	.byte		N36   , Bn2 , v076, gtp2
	.byte	W15
	.byte	W04
	.byte		N60   , En3 , v072, gtp1
	.byte	W13
	.byte		N17   , Bn3 , v052
	.byte	W06
	.byte		N42   , En4 , v060
	.byte	W01
	.byte	W10
	.byte	W01
	.byte		N64   , Gs2 , v072
	.byte		N15   , Bn2 , v068
	.byte		N12   , Bn3 , v056
	.byte	W12
	.byte	W03
	.byte		N54   , Bn2 , v068, gtp1
	.byte	W16
@ 014   ----------------------------------------
	.byte		N40   , En3 , v068, gtp1
	.byte	W11
	.byte		N20   , En4 , v056
	.byte	W10
	.byte		N08   , Bn3 , v064
	.byte	W09
	.byte	W01
	.byte	W03
	.byte	W01
	.byte		N60   , An2 , v076, gtp3
	.byte		N28   , Cs5 , v080, gtp1
	.byte	W05
	.byte	W01
	.byte		N20   , En4 , v056
	.byte	W08
	.byte		N14   , Cs3 , v076
	.byte	W09
	.byte		N06   , En3 , v060
	.byte	W04
	.byte	W02
	.byte		N12   , Cs3 , v068
	.byte	W01
	.byte		N30   , En3 , v072, gtp1
	.byte		N32   , Cs5 , v084, gtp1
	.byte	W11
	.byte	W05
	.byte		N44   , An3 , v072, gtp3
	.byte	W03
	.byte		N12   , Cs3 , v056
	.byte		N12   , Cs4 
	.byte	W12
@ 015   ----------------------------------------
	.byte		N16   , En3 , v072
	.byte		N48   , Cs4 , v068
	.byte	W01
	.byte	W01
	.byte		N21   , Cs3 
	.byte	W01
	.byte		N32   , An2 , v080
	.byte		N07   , Cs5 , v068
	.byte	W08
	.byte		N60   , Cs5 , v076, gtp3
	.byte	W04
	.byte		EOT   , En5 
	.byte	W02
	.byte		N54   , En3 , v072
	.byte	W04
	.byte		N08   , En4 , v060
	.byte	W02
	.byte		N24   , Cs3 , v072, gtp2
	.byte	W07
	.byte	W02
	.byte		N32   , An3 , v076, gtp1
	.byte	W04
	.byte		N56   , An2 , v072, gtp2
	.byte		N10   , En5 , v064
	.byte	W10
	.byte	W02
	.byte		N22   , Cs4 , v080
	.byte	W01
	.byte		N09   , Cs3 , v064
	.byte	W03
	.byte		N16   , En4 , v052
	.byte	W02
	.byte		N08   , En5 
	.byte	W05
	.byte	W03
	.byte	W04
	.byte	W03
	.byte	W02
	.byte	W03
	.byte		N24   , Dn5 , v064, gtp2
	.byte	W09
	.byte		N16   , Cs3 , v060
	.byte	W11
	.byte	W02
@ 016   ----------------------------------------
	.byte		N17   , Fs3 , v080
	.byte	W04
	.byte	W01
	.byte	W01
	.byte		N20   , Dn5 , v076
	.byte	W09
	.byte		N07   , Fs4 , v060
	.byte	W02
	.byte		N09   , An3 , v076
	.byte	W01
	.byte	W05
	.byte	W03
	.byte	FINE

@******************************************************@
	.align	2

mus_region_select:
	.byte	1	@ NumTrks
	.byte	0	@ NumBlks
	.byte	mus_region_select_pri	@ Priority
	.byte	mus_region_select_rev	@ Reverb.

	.word	mus_region_select_grp

	.word	mus_region_select_1

	.end
