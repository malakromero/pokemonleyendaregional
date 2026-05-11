
//{{BLOCK(barco_data)

//======================================================================
//
//	barco_data, 256x256@8, 
//	+ palette 256 entries, not compressed
//	+ 310 tiles (t|f|p reduced) not compressed
//	+ regular map (in SBBs), not compressed, 32x32 
//	Total size: 512 + 19840 + 2048 = 22400
//
//	Time-stamp: 2026-05-01, 03:48:32
//	Exported by Cearn's GBA Image Transmogrifier, v0.9.2
//	( http://www.coranac.com/projects/#grit )
//
//======================================================================

#ifndef GRIT_BARCO_DATA_H
#define GRIT_BARCO_DATA_H

#define barco_dataTilesLen 19840
extern const unsigned int barco_dataTiles[4960];

#define barco_dataMapLen 2048
extern const unsigned short barco_dataMap[1024];

#define barco_dataPalLen 512
extern const unsigned short barco_dataPal[256];

#endif // GRIT_BARCO_DATA_H

//}}BLOCK(barco_data)
