// This file is part of Background Music.
//
// Background Music is free software: you can redistribute it and/or
// modify it under the terms of the GNU General Public License as
// published by the Free Software Foundation, either version 2 of the
// License, or (at your option) any later version.
//
// Background Music is distributed in the hope that it will be useful,
// but WITHOUT ANY WARRANTY; without even the implied warranty of
// MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE. See the
// GNU General Public License for more details.
//
// You should have received a copy of the GNU General Public License
// along with Background Music. If not, see <http://www.gnu.org/licenses/>.

//
//  BGMSpotify.h
//  BGMApp
//
//  Copyright © 2016 Kyle Neideck
//

// Superclass/Protocol Import
#import "BGMMusicPlayer.h"


@interface BGMSpotify : BGMMusicPlayerBase<BGMMusicPlayer>

// Reads the volume, or sets it when a value is supplied. May ask for Automation permission
// on a read, so call this off the main thread. Returns nil if Spotify cannot be controlled.
- (NSNumber* _Nullable) volumeForApplication:(NSRunningApplication* _Nonnull)application
                               settingVolume:(NSNumber* _Nullable)volume;

@end

