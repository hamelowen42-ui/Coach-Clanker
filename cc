  {/* Main Dashboard */}
  <div className="container mx-auto px-6 py-8">
    {/* Overview Stats */}
    <div className="grid grid-cols-1 md:grid-cols-4 gap-6 mb-8">
      <StatCard 
        title="Active Players" 
        value="1,247" 
        icon={<Users className="w-4 h-4" />}
        trend="up" 
        change={8} 
      />
      <StatCard 
        title="AI Predictions" 
        value="94.2%" 
        icon={<Activity className="w-4 h-4" />}
        trend="up" 
        change={2.1} 
      />
      <StatCard 
        title="Performance Score" 
        value="87.5" 
        icon={<TrendingUp className="w-4 h-4" />}
        trend="stable" 
      />
      <StatCard 
        title="Weather Impact" 
        value="23%" 
        icon={<Activity className="w-4 h-4" />}
        trend="down" 
        change={5} 
      />
    </div>

    {/* AI Weighting Controls */}
    {getFeatureAccess('advanced') && (
      <div className="mb-8">
        <AIWeightingPanel 
          weights={weights} 
          onWeightsChange={setWeights}
        />
      </div>
    )}

    {/* Player Analysis */}
    <div className="mb-8">
      <div className="flex items-center justify-between mb-6">
        <h2 className="text-2xl font-bold text-foreground">
          {isRookieMode ? "Top Players" : "Player Performance Analysis"}
        </h2>
        {getButtonVisibility('pro') && (
          <Button variant="outline">View All Players</Button>
        )}
      </div>
      <div className="grid grid-cols-1 lg:grid-cols-2 gap-6">
        {filteredPlayers.map((player) => (
          <PlayerCard key={player.id} player={player} weights={weights} />
        ))}
      </div>
      {filteredPlayers.length === 0 && searchTerm && (
        <div className="text-center py-8 text-muted-foreground">
          No players found matching "{searchTerm}"
        </div>
      )}
    </div>

    {/* AI Insights Section */}
    <div className="stat-card p-6">
      <h3 className="text-lg font-semibold text-foreground mb-4">🤖 AI Insights & Predictions</h3>
      <div className="space-y-3">
        <div className="flex items-start gap-3 p-3 rounded-lg bg-muted/20">
          <div className="w-2 h-2 rounded-full bg-performance-excellent mt-2"></div>
          <div>
            <p className="text-sm font-medium text-foreground">Weather Advantage Detected</p>
            <p className="text-xs text-muted-foreground">Marcus Johnson shows 15% better performance in cold weather conditions. Next game forecast: Optimal conditions.</p>
          </div>
        </div>
        <div className="flex items-start gap-3 p-3 rounded-lg bg-muted/20">
          <div className="w-2 h-2 rounded-full bg-performance-average mt-2"></div>
          <div>
            <p className="text-sm font-medium text-foreground">Equipment Adaptation</p>  
            <p className="text-xs text-muted-foreground">Tyler Rodriguez adapted quickly to new sneakers, showing 8% improvement over last 3 games.</p>
          </div>
        </div>
      </div>
    </div>
  </div>
</div>
